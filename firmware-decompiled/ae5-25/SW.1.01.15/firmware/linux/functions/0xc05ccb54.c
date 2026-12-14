// 功能：usb-storage 通用 URB 提交与等待：初始化栈上等待队列、设置中断/自动挂起相关字段，usb_submit_urb 后按超时可中断等待，超时或中断时 unlink/kill URB。
// 名称：usb_stor_msg_common
// 地址：0xc05ccb54
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_stor_msg_common(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  byte bVar9;
  uint in_cpsr;
  undefined8 uVar10;
  uint uStack_24;
  undefined1 auStack_20 [12];

  uVar4 = (*(uint *)(param_1 + 0x1c) & 7) >> 2;
  if ((int)(*(uint *)(param_1 + 0x1c) << 0x1d) < 0) {
    iVar2 = -5;
  }
  else {
    uStack_24 = uVar4;
    __init_waitqueue_head(auStack_20,"&x->wait",0xc084a638);
    *(uint **)(*(int *)(param_1 + 0x7c) + 0x74) = &uStack_24;
    *(uint *)(*(int *)(param_1 + 0x7c) + 0x3c) = uVar4;
    iVar2 = *(int *)(param_1 + 0x7c);
    if (*(int *)(iVar2 + 0x40) == *(int *)(param_1 + 0xac)) {
      *(uint *)(iVar2 + 0x3c) = *(uint *)(iVar2 + 0x3c) | 4;
      iVar2 = *(int *)(param_1 + 0x7c);
    }
    *(undefined4 *)(iVar2 + 0x44) = *(undefined4 *)(param_1 + 0xb0);
    iVar2 = usb_submit_urb(*(undefined4 *)(param_1 + 0x7c),0x2400000);
    if (iVar2 == 0) {
      disableIRQinterrupts();
      *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 1;
      bVar9 = (in_cpsr >> 0x1b & 1) != 0;
      iVar2 = *(uint *)(param_1 + 0x1c) << 0x1d;
      if (iVar2 < 0) {
        bVar1 = (iVar2 == 0) << 3 | 0x10U | ((*(uint *)(param_1 + 0x1c) & 8) != 0) << 2 |
                ((in_cpsr >> 0x1c & 1) != 0) << 1 | bVar9;
        disableIRQinterrupts();
        uVar3 = *(uint *)(param_1 + 0x1c);
        uVar4 = uVar3 & 0xfffffffe;
        *(uint *)(param_1 + 0x1c) = uVar4;
        bVar9 = (in_cpsr >> 0x1b & 1) != 0;
        if ((int)(uVar3 << 0x1f) < 0) {
          usb_unlink_urb(*(undefined4 *)(param_1 + 0x7c),uVar4,(uint)bVar1 << 0x1b);
        }
      }
      cVar7 = param_2 < 0;
      cVar8 = param_2 == 0;
      cVar5 = '\x01';
      cVar6 = '\0';
      if ((bool)cVar8) {
        param_2 = 0x7fffffff;
      }
      uVar10 = wait_for_completion_interruptible_timeout(&uStack_24,param_2);
      disableIRQinterrupts();
      *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xfffffffe;
      if ((int)uVar10 < 1) {
        usb_kill_urb(*(undefined4 *)(param_1 + 0x7c),(int)((ulonglong)uVar10 >> 0x20),
                     (uint)(byte)(cVar7 << 4 | cVar8 << 3 | cVar5 << 2 | cVar6 << 1 | bVar9) << 0x1b
                    );
      }
      iVar2 = *(int *)(*(int *)(param_1 + 0x7c) + 0x38);
    }
  }
  return iVar2;
}
