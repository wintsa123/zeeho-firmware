// 功能：实现 configuration：处理相关业务逻辑；调用 QStateMachine::configuration、FUN_414d5462、FUN_415c805e，根据条件分支处理，返回处理结果。
// 名称：configuration
// 地址：0x415c3154
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachine::configuration() const */

void QStateMachine::configuration(void)

{
  int *in_r0;
  int iVar1;
  int in_r1;

  iVar1 = *(int *)(*(int *)(in_r1 + 4) + 0x78);
  *in_r0 = iVar1;
  FUN_414d5462(iVar1 + 8);
  if (-1 < (int)((uint)*(byte *)(*in_r0 + 0x20) << 0x1f)) {
    FUN_415c805e();
  }
  return;
}
