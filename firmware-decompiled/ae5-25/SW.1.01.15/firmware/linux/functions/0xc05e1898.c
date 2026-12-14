// 功能：IAP 内核线程：循环检查 kthread_should_stop 正常退出，事件标志 DAT_c084a854 为 0 时在等待队列 0xc084a848 上睡眠；醒来打印状态，处理 IAP 读请求（iap_nuke_read）、usb_ep_queue 发送响应以及通过 class_create/device_create 或 class_destroy/device_destroy 创建或销毁 apple 类下的 mfi_iap_unkown 字符设备节点，必要时调用 ncm_disable 处理断开，最后清事件标志。
// 名称：iap_task_handle
// 地址：0xc05e1898
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 iap_task_handle(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined1 auStack_3c [24];

  do {
    iVar2 = kthread_should_stop();
    if (iVar2 != 0) {
      return 0;
    }
    if (DAT_c084a854 == '\0') {
      init_wait_entry(auStack_3c);
      while (iVar2 = prepare_to_wait_event(0xc084a848,auStack_3c,1), DAT_c084a854 == '\0') {
        if (iVar2 != 0) goto LAB_c05e1a16;
        schedule();
      }
      finish_wait(0xc084a848,auStack_3c);
    }
LAB_c05e1a16:
    printk(&DAT_c0778b34,*_DAT_c084a838 == 0,DAT_c084a854);
    if (DAT_c084a854 == '\x01') {
      if (*_DAT_c084a838 != 0) {
        if (_DAT_c084aa0c != 0) {
          ncm_disable();
          _DAT_c084aa0c = 0;
          printk(&DAT_c0779c34);
        }
        printk(&DAT_c076fec4,"iap_nuke_read");
        disableIRQinterrupts();
        if (_DAT_c084a830 != (int *)&DAT_c084a830) {
          do {
            piVar1 = _DAT_c084a830;
            piVar4 = _DAT_c084a830 + -9;
            iVar2 = *_DAT_c084a830;
            piVar3 = (int *)_DAT_c084a830[1];
            *(int **)(iVar2 + 4) = piVar3;
            *piVar3 = iVar2;
            *piVar1 = (int)piVar1;
            _DAT_c084a9e0[1] = (int)piVar1;
            *piVar1 = (int)_DAT_c084a9e0;
            piVar1[1] = (int)&DAT_c084a9e0;
            piVar3 = _DAT_c084a838;
            _DAT_c084a9e0 = piVar1;
            piVar1[3] = 0;
            iVar2 = usb_ep_queue(piVar3,piVar4,0x2080020);
            if (iVar2 != 0) {
              printk(&DAT_c0779c44);
            }
            disableIRQinterrupts();
          } while (_DAT_c084a830 != (int *)&DAT_c084a830);
        }
        printk(&DAT_c0779c64,"iap_nuke_read");
        iVar2 = _DAT_c084aa2c;
        *_DAT_c084a838 = 0;
        device_destroy(_DAT_c084a9ec,iVar2 << 0x14);
        class_destroy(_DAT_c084a9ec);
        printk(&DAT_c0778b88);
      }
    }
    else if (*_DAT_c084a838 == 0 && DAT_c084a854 == '\x02') {
      _DAT_c084a9ec = __class_create(0,"apple",&DAT_c084aa30);
      device_create(_DAT_c084a9ec,0,_DAT_c084aa2c << 0x14,0,"%s","mfi_iap_unkown");
      printk(&DAT_c0778bac);
      *_DAT_c084a838 = 1;
    }
    DAT_c084a854 = '\0';
  } while( true );
}
