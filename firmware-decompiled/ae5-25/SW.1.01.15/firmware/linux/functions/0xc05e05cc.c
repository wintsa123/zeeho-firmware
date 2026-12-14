// 功能：HID 功能设置 alternate 回调：检查已分配 IN 端点，若已启用先 usb_ep_disable；config_ep_by_speed 配置端点描述符并 usb_ep_enable，随后 usb_ep_alloc_request 分配 4 个 usb_request 及配套 hidg 请求结构，用 kmem_cache_alloc 分配数据缓冲挂入空闲链表；失败时禁用端点、释放已分配请求并返回错误码。
// 名称：hidg_set_alt
// 地址：0xc05e05cc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05e069a) */
/* WARNING: Removing unreachable block (ram,0xc05e06f2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int hidg_set_alt(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;

  piVar4 = *(int **)(param_1 + -0x10);
  if (piVar4 == (int *)0x0) {
    printk(&DAT_c0779634);
    iVar1 = -0x13;
  }
  else {
    if (*piVar4 != 0) {
      usb_ep_disable(piVar4);
      piVar4 = *(int **)(param_1 + -0x10);
    }
    puVar5 = *(undefined4 **)(*(int *)(param_1 + 0x18) + 0x1c);
    iVar1 = config_ep_by_speed(*puVar5,param_1,piVar4,puVar5,param_4);
    if (iVar1 == 0) {
      iVar2 = usb_ep_enable(*(undefined4 *)(param_1 + -0x10));
      if (iVar2 < 0) {
        printk(&DAT_c0779678,"hidg_set_alt");
        iVar1 = iVar2;
      }
      else {
        **(int **)(param_1 + -0x10) = param_1 + -0x60;
        iVar2 = 0;
        do {
          piVar4 = (int *)usb_ep_alloc_request(*(undefined4 *)(param_1 + -0x10),0x2080020);
          if (piVar4 == (int *)0x0) {
            printk(&DAT_c07796bc,"hid_req_alloc");
            printk(&DAT_c07796d4,"hid_alloc_requests",iVar2 + 2);
            if (param_1 + -8 == *(int *)(param_1 + -8)) {
              iVar1 = -0xc;
              printk(&DAT_c07796f8,"hidg_set_alt");
            }
            break;
          }
          iVar3 = kmem_cache_alloc(_DAT_c08424ac,0x2088020);
          *piVar4 = iVar3;
          if (iVar3 == 0) {
            printk(&DAT_c077969c,"hid_req_alloc");
          }
          iVar2 = iVar2 + 1;
          piVar4[7] = -0x3fa25907;
          puVar5 = *(undefined4 **)(param_1 + -4);
          *(int **)(param_1 + -4) = piVar4 + 9;
          piVar4[9] = param_1 + -8;
          piVar4[10] = (int)puVar5;
          *puVar5 = piVar4 + 9;
        } while (iVar2 != 0x96);
        queue_work_on(1,*(undefined4 *)(param_1 + 0x7c),param_1 + 0x6c);
      }
    }
    else {
      printk(&DAT_c0779654,"hidg_set_alt");
    }
  }
  return iVar1;
}
