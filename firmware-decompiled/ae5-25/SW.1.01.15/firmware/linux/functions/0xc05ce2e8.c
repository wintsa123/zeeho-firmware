// 功能：usb-storage 控制线程主循环：等待控制命令完成量、加锁处理 SCSI 命令、填充 INQUIRY 响应、执行 usb_stor_invoke_transport 并完成命令，直到停止标志置位。
// 名称：usb_stor_control_thread
// 地址：0xc05ce2e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_stor_control_thread(int param_1)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined4 uStack_3b;
  undefined4 uStack_37;
  undefined4 uStack_33;
  undefined4 uStack_2f;
  undefined4 uStack_2b;
  undefined4 uStack_27;
  undefined3 uStack_23;

  do {
    iVar1 = wait_for_completion_interruptible(param_1 + 0xb8);
    if (iVar1 != 0) {
LAB_c05ce3f4:
      while( true ) {
        **(undefined4 **)(((uint)auStack_48 & 0xffffe000) + 0xc) = 1;
        iVar1 = kthread_should_stop();
        if (iVar1 != 0) break;
        schedule();
      }
      **(undefined4 **)(((uint)auStack_48 & 0xffffe000) + 0xc) = 0;
      return;
    }
    mutex_lock(param_1);
    disableIRQinterrupts();
    if (*(int *)(param_1 + 0x54) == 0) {
      enableIRQinterrupts();
      mutex_unlock(param_1);
      goto LAB_c05ce3f4;
    }
    if (*(int *)(param_1 + 0x1c) << 0x1a < 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x54) + 0xc0) = 0x50000;
    }
    else {
      enableIRQinterrupts();
      piVar2 = *(int **)(param_1 + 0x54);
      if (piVar2[0x18] == 0) {
        piVar2[0x30] = 0x70000;
      }
      else {
        iVar1 = *piVar2;
        if ((*(int *)(iVar1 + 0x44) == 0) || (*(int *)(param_1 + 0x18) << 0x1d < 0)) {
          bVar3 = *(int *)(iVar1 + 0x54) == 0;
          if (*(int *)(iVar1 + 0x54) == 0) {
            bVar3 = *(uint *)(iVar1 + 0x50) <= (uint)*(byte *)(param_1 + 0x42);
          }
          if (bVar3) {
            if ((*(char *)piVar2[0x19] == '\x12') && (*(int *)(param_1 + 0x18) << 0x1c < 0)) {
              uStack_3b = 0;
              uStack_37 = 0;
              uStack_44 = 0x2028000;
              uStack_40 = 0x1f;
              uStack_3c = 0;
              uStack_33 = 0;
              uStack_2f = 0;
              uStack_2b = 0;
              uStack_27 = 0;
              uStack_23 = 0;
              fill_inquiry_response_part_0(param_1,&uStack_44,0x24);
              *(undefined4 *)(*(int *)(param_1 + 0x54) + 0xc0) = 0;
            }
            else {
              (**(code **)(param_1 + 0x50))(piVar2,param_1);
              *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x11c) = 0xffff8ad0;
            }
            goto LAB_c05ce30c;
          }
        }
        piVar2[0x30] = 0x40000;
      }
LAB_c05ce30c:
      disableIRQinterrupts();
      if (*(int *)(*(int *)(param_1 + 0x54) + 0xc0) != 0x50000) {
        (**(code **)(*(int *)(param_1 + 0x54) + 0x90))();
      }
    }
    if (*(int *)(param_1 + 0x1c) << 0x1a < 0) {
      complete(param_1 + 0xc4);
      disableIRQinterrupts();
      *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xfffffffb;
      disableIRQinterrupts();
      *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xffffffdf;
    }
    *(undefined4 *)(param_1 + 0x54) = 0;
    enableIRQinterrupts();
    mutex_unlock(param_1);
  } while( true );
}
