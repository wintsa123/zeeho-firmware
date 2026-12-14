// 功能：为 SCSI 设备创建 sg 字符设备：分配 sg_device 与 cdev、获取磁盘/sg 类设备号，idr 分配编号并初始化互斥锁/等待队列，注册 cdev 与 device_create，创建 sysfs 链接；失败时回滚释放。
// 名称：sg_add_device
// 地址：0xc05a5550
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * sg_add_device(int *param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *param2;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar7 = *param_1;
  puVar2 = (undefined4 *)alloc_disk(1);
  iVar5 = iVar7 + -0xe8;
  if (puVar2 == (undefined4 *)0x0) {
    printk(&DAT_c076d724,"sg_add_device");
    return (int *)&DAT_fffffff4;
  }
  *puVar2 = 0x15;
  iVar3 = cdev_alloc();
  if (iVar3 == 0) {
    printk(&DAT_c076d740,"sg_add_device");
    put_disk(puVar2);
    return (int *)&DAT_fffffff4;
  }
  *(undefined4 *)(iVar3 + 0x24) = 0;
  *(undefined **)(iVar3 + 0x28) = &DAT_c06ef5f4;
  iVar6 = *(int *)(iVar7 + -0xe4);
  piVar4 = (int *)kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
  if (piVar4 == (int *)0x0) {
    param2 = (int *)&DAT_fffffff4;
    sdev_prefix_printk(&DAT_c0758dc4,iVar5,0,"%s: kmalloc Sg_device failure\n","sg_alloc");
  }
  else {
    idr_preload(0x24000c0);
    disableIRQinterrupts();
    param2 = (int *)idr_alloc(&DAT_c0849ab8,piVar4,0,0x8000,0x2000000);
    if ((int)param2 < 0) {
      if (param2 == (int *)&DAT_ffffffe4) {
        sdev_prefix_printk(&DAT_c0758dc4,iVar5,0,
                           "Unable to attach sg device type=%d, minor number exceeds %d\n",
                           *(undefined1 *)(iVar7 + -0x84),0x7fff);
        param2 = (int *)0xffffffed;
        kfree(piVar4);
        goto LAB_c05a578a;
      }
      sdev_prefix_printk(&DAT_c0758dc4,iVar5,0,"%s: idr allocation Sg_device failure: %d\n",
                         "sg_alloc",param2);
      kfree(piVar4);
    }
    else {
      sprintf((char *)(puVar2 + 3),"sg%d",(int)param2);
      puVar2[1] = param2;
      piVar4[0xe] = (int)puVar2;
      *piVar4 = iVar5;
      __mutex_init(piVar4 + 3,"&sdp->open_rel_lock",&DAT_c0849ad4);
      piVar4[8] = (int)(piVar4 + 8);
      piVar4[9] = (int)(piVar4 + 8);
      __init_waitqueue_head(piVar4 + 1,"&sdp->open_wait",&DAT_c0849ad4);
      piVar4[10] = 0;
      uVar1 = *(ushort *)(iVar6 + 0x338);
      piVar4[7] = (int)param2;
      piVar4[0x10] = 1;
      piVar4[6] = (uint)uVar1;
      param2 = piVar4;
    }
    if (param2 < (int *)0xfffff001) {
      piVar4 = (int *)cdev_add(iVar3,param2[7] | 0x1500000,1);
      iVar6 = _DAT_c0849ad4;
      if (piVar4 == (int *)0x0) {
        param2[0xf] = iVar3;
        if (iVar6 == 0) {
          printk(&DAT_c076d880,"sg_add_device");
LAB_c05a56b0:
          sdev_prefix_printk(&DAT_c0768f14,iVar5,0,"Attached scsi generic sg%d type %d\n",param2[7],
                             *(undefined1 *)(iVar7 + -0x84));
          param_1[0x13] = (int)param2;
          return (int *)0x0;
        }
        piVar4 = (int *)device_create(_DAT_c0849ad0,*param_1,param2[7] | 0x1500000,param2,"%s",
                                      puVar2 + 3);
        if (piVar4 < (int *)0xfffff001) {
          iVar3 = sysfs_create_link(iVar7 + 8,piVar4 + 2,"generic");
          if (iVar3 != 0) {
            printk(&DAT_c076d848,"sg_add_device",param2[7]);
          }
          goto LAB_c05a56b0;
        }
        printk(&DAT_c076d82c,"sg_add_device");
      }
      disableIRQinterrupts();
      idr_remove(&DAT_c0849ab8,param2[7]);
      kfree(param2);
      param2 = piVar4;
      goto LAB_c05a5742;
    }
  }
LAB_c05a578a:
  printk(&DAT_c076d814,"sg_add_device");
LAB_c05a5742:
  put_disk(puVar2);
  cdev_del(iVar3);
  return param2;
}
