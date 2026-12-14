// 功能：绑定 NCM function：校验高速/全速配置，分配三个接口 ID，自动配置 IN/OUT/NOTIFY 端点，分配通知 request 及缓冲，设置网卡操作/tasklet/定时器并分配描述符，失败时回滚。
// 名称：ncm_bind
// 地址：0xc06159ec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ncm_bind(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  byte bVar5;
  int *piVar6;

  piVar6 = *(int **)(param_1 + 0x1c);
  printk(&DAT_c077416c,"ncm_bind");
  bVar5 = *(byte *)(*piVar6 + 0x181) & 2;
  if ((*(byte *)(*piVar6 + 0x181) & 2) == 0) {
    _DAT_c084aa10 = *piVar6;
    _DAT_c084aa0c = param_2;
    iVar1 = usb_interface_id(param_1,bVar5);
    if (iVar1 < 0) {
      printk(&DAT_c07792c8,"ncm_bind",0x643,iVar1);
    }
    else {
      DAT_c082ad6e = (undefined1)iVar1;
      iVar1 = usb_interface_id(param_1,param_2);
      if (iVar1 < 0) {
        printk(&DAT_c07792c8,"ncm_bind",0x64b,iVar1);
      }
      else {
        DAT_c082ad7a = (undefined1)iVar1;
        *(undefined1 *)(param_2 + 0x28) = DAT_c082ad7a;
        DAT_c082ad82 = DAT_c082ad7a;
        DAT_c082ad8f = DAT_c082ad7a;
        iVar1 = usb_interface_id(param_1,param_2);
        if (iVar1 < 0) {
          printk(&DAT_c07792c8,"ncm_bind",0x656,iVar1);
        }
        else {
          DAT_c082ad90 = (undefined1)iVar1;
          *(undefined1 *)((int)param_2 + 0xa1) = DAT_c082ad90;
          DAT_c082ad96 = DAT_c082ad90;
          DAT_c082ada2 = DAT_c082ad90;
          iVar1 = usb_ep_autoconfig_ss(*piVar6,&DAT_c082adac,bVar5);
          if (iVar1 == 0) {
            printk(&DAT_c07792f8,"ncm_bind",0x664);
            iVar1 = -0x13;
          }
          else {
            param_2[0x1c] = iVar1;
            iVar1 = usb_ep_autoconfig_ss(*piVar6,&DAT_c082adb8,bVar5);
            if (iVar1 == 0) {
              printk(&DAT_c07792f8,"ncm_bind",0x66b);
              iVar1 = -0x13;
            }
            else {
              param_2[0x1d] = iVar1;
              iVar1 = usb_ep_autoconfig_ss(*piVar6,&DAT_c082adc4,bVar5);
              if (iVar1 == 0) {
                printk(&DAT_c07792f8,"ncm_bind",0x672);
                iVar1 = -0x13;
              }
              else {
                param_2[0x2c] = iVar1;
                puVar2 = (undefined4 *)usb_ep_alloc_request(iVar1,0x24000c0);
                param_2[0x2d] = puVar2;
                if (puVar2 == (undefined4 *)0x0) {
                  printk(&DAT_c0779318,"ncm_bind",0x67b);
                  iVar1 = -0xc;
                }
                else {
                  uVar3 = kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
                  *puVar2 = uVar3;
                  if (*(int *)param_2[0x2d] == 0) {
                    printk(&DAT_c0779338,"ncm_bind",0x680);
                    iVar1 = -0xc;
                  }
                  else {
                    ((int *)param_2[0x2d])[8] = (int)param_2;
                    *(undefined4 *)(param_2[0x2d] + 0x1c) = 0xc05dcbcd;
                    DAT_c082add2 = 0x80;
                    DAT_c082adea = 0x80;
                    DAT_c082adde = 0;
                    iVar1 = usb_assign_descriptors
                                      (param_2,&PTR_DAT_c082ae34,&PTR_DAT_c082adf4,bVar5,bVar5);
                    if (iVar1 == 0) {
                      param_2[0x26] = 0xc05dcb91;
                      param_2[0x27] = 0xc05dcb55;
                      tasklet_init(param_2 + 0x38,0xc05da1a5,param_2);
                      _DAT_c084a7cc = param_2 + 0x38;
                      param_2[0x41] = param_2;
                      init_timer_key(param_2 + 0x3d,0,0);
                      param_2[0x40] = 0xc05daa25;
                      param_2[0x3f] = 0xffff8ad1;
                      add_timer(param_2 + 0x3d);
                      pcVar4 = "super";
                      if (*(uint *)(**(int **)(param_1 + 0x1c) + 0x28) < 5) {
                        pcVar4 = "dual";
                      }
                      dev_printk(&DAT_c0753818,*piVar6 + 0x38,
                                 "CDC Network: %s speed IN/%s OUT/%s NOTIFY/%s\n",pcVar4,
                                 *(undefined4 *)(param_2[0x1c] + 4),
                                 *(undefined4 *)(param_2[0x1d] + 4),
                                 *(undefined4 *)(param_2[0x2c] + 4));
                      printk(&DAT_c07741c4,"ncm_bind");
                      return 0;
                    }
                    printk(&DAT_c077935c,"ncm_bind",0x697);
                  }
                }
              }
            }
          }
        }
      }
    }
    printk(&DAT_c07793b4,"ncm_bind");
    if ((undefined4 *)param_2[0x2d] != (undefined4 *)0x0) {
      kfree(*(undefined4 *)param_2[0x2d]);
      usb_ep_free_request(param_2[0x2c],param_2[0x2d]);
    }
    if ((undefined4 *)param_2[0x2c] != (undefined4 *)0x0) {
      *(undefined4 *)param_2[0x2c] = 0;
    }
    if (((undefined4 *)param_2[0x1d])[9] != 0) {
      *(undefined4 *)param_2[0x1d] = 0;
    }
    if (((undefined4 *)param_2[0x1c])[9] != 0) {
      *(undefined4 *)param_2[0x1c] = 0;
    }
    dev_err(*piVar6 + 0x38,"%s: can\'t bind, err %d\n",*param_2,iVar1);
  }
  else {
    iVar1 = -0x16;
    printk(&DAT_c07792b4,"ncm_bind",0x639,0);
  }
  return iVar1;
}
