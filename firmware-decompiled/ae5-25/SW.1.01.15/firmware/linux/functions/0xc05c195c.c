// 功能：在关中断环境下把 URB 从 anchor 链表摘除，清理 anchor 关联字段并释放 URB 引用，anchor 变空时唤醒等待者。
// 名称：__usb_unanchor_urb
// 地址：0xc05c195c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __usb_unanchor_urb(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x20);
  iVar1 = *(int *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(param_1 + 0x1c) = 0x100;
  *(undefined4 *)(param_1 + 0x20) = 0x200;
  usb_free_urb();
  if ((param_2[4] == 0) && (param_2 == (int *)*param_2)) {
    __wake_up(param_2 + 2,3,1);
    return;
  }
  return;
}
