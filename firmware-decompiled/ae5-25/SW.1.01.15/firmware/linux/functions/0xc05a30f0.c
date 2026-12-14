// 功能：sd 驱动探测：自动 PM 取引用，分配 scsi_disk 与磁盘设备，ida 分配磁盘号、命名并初始化队列与设备，注册 device 后调度异步探测 sd_probe_async，失败按步骤清理。
// 名称：sd_probe
// 地址：0xc05a30f0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sd_probe(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  char *__src;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iStack_24;

  iVar6 = param_1 + -0xe8;
  scsi_autopm_get_device(iVar6);
  if ((*(byte *)(param_1 + -0x84) < 0xf) &&
     ((int)((0x4081U >> (uint)*(byte *)(param_1 + -0x84)) << 0x1f) < 0)) {
    puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
    if (puVar1 == (undefined4 *)0x0) {
      iVar5 = -0xc;
    }
    else {
      iVar2 = alloc_disk(0x10);
      if (iVar2 == 0) {
        iVar5 = -0xc;
      }
      else {
        iVar5 = -0xc;
        do {
          iVar3 = ida_pre_get(0xc0849a6c,0x24000c0);
          if (iVar3 == 0) goto LAB_c05a3176;
          iVar5 = ida_get_new_above(0xc0849a6c,0,&iStack_24);
        } while (iVar5 == -0xb);
        if (iVar5 == 0) {
          __src = (char *)(iVar2 + 0x2b);
          *(undefined1 *)(iVar2 + 0x2b) = 0;
          iVar5 = iStack_24;
          do {
            if ((char *)(iVar2 + 0xe) == __src) {
              sdev_prefix_printk(&DAT_c0758dc4,iVar6,0,"SCSI disk (sd) name length exceeded.\n");
              iVar5 = -0x16;
              goto LAB_c05a31f2;
            }
            __src = __src + -1;
            *__src = (char)iVar5 + (char)(iVar5 / 0x1a) * -0x1a + 'a';
            iVar5 = iVar5 / 0x1a + -1;
          } while (-1 < iVar5);
          memmove((char *)(iVar2 + 0xe),__src,(iVar2 + 0x2c) - (int)__src);
          *(undefined2 *)(iVar2 + 0xc) = 0x6473;
          iVar5 = *(int *)(param_1 + -0xe4);
          puVar1[0x51] = 0;
          puVar1[1] = iVar6;
          puVar1[0x50] = iVar2;
          *puVar1 = &DAT_c0822a08;
          *(undefined4 *)(param_1 + -8) = 0;
          puVar1[0x5a] = iStack_24;
          if (*(int *)(iVar5 + 0x2a4) == 0) {
            if (*(char *)(param_1 + -0x84) == '\a') {
              uVar4 = 0x1d4c;
            }
            else {
              uVar4 = 1000;
            }
            blk_queue_rq_timeout(iVar5,uVar4);
          }
          puVar7 = puVar1 + 2;
          device_initialize(puVar7);
          iVar5 = *(int *)(param_1 + 0x2c);
          puVar1[2] = param_1;
          puVar1[0x4a] = &DAT_c0822a5c;
          if (iVar5 == 0) {
            iVar5 = *(int *)(param_1 + 8);
          }
          dev_set_name(puVar7,"%s",iVar5);
          iVar5 = device_add(puVar7);
          if (iVar5 == 0) {
            get_device(param_1);
            *(undefined4 **)(param_1 + 0x4c) = puVar1;
            get_device(puVar7);
            async_schedule_domain(0xc05a2fe1,puVar1,&DAT_c0822320);
            return 0;
          }
LAB_c05a31f2:
          ida_remove(0xc0849a6c,iStack_24);
        }
        else {
          sdev_prefix_printk(&DAT_c0758dc4,iVar6,0,"sd_probe: memory exhausted.\n");
        }
LAB_c05a3176:
        put_disk(iVar2);
      }
      kfree(puVar1);
    }
  }
  else {
    iVar5 = -0x13;
  }
  scsi_autopm_put_device(iVar6);
  return iVar5;
}
