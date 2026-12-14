// 功能：关闭单个设备：检查设备 flags 是否处于开机状态，将设备放入栈上单元素链表后调用 dev_close_many 执行停用与通知流程。
// 名称：dev_close
// 地址：0xc0626f28
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dev_close(int param_1)

{
  int *piStack_10;
  int *piStack_c;

  if (*(int *)(param_1 + 0x140) << 0x1f < 0) {
    piStack_10 = (int *)(param_1 + 0x4c);
    *(int ***)(param_1 + 0x4c) = &piStack_10;
    *(int ***)(param_1 + 0x50) = &piStack_10;
    piStack_c = piStack_10;
    dev_close_many(&piStack_10,1);
    piStack_10[1] = (int)piStack_c;
    *piStack_c = (int)piStack_10;
    return 0;
  }
  return 0;
}
