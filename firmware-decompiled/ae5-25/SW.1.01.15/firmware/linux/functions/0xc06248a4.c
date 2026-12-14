// 功能：关闭单个设备的封装：检查设备 IFF_UP 状态，将设备放入单元素链表后调用 __dev_close_many 完成下线通知与队列停用。
// 名称：__dev_close
// 地址：0xc06248a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __dev_close(int param_1)

{
  int *piStack_10;
  int *piStack_c;

  piStack_10 = (int *)(param_1 + 0x4c);
  *(int ***)(param_1 + 0x4c) = &piStack_10;
  *(int ***)(param_1 + 0x50) = &piStack_10;
  piStack_c = piStack_10;
  __dev_close_many(&piStack_10);
  piStack_10[1] = (int)piStack_c;
  *piStack_c = (int)piStack_10;
  return;
}
