// 功能：按当前状态选择是否把首字节指示长度的后续数据发送到通道 2。
// 名称：FUN_0802933c
// 地址：0x802933c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0802933c(undefined1 *param_1)

{
  int iVar1;

  iVar1 = FUN_08042d5c();
  if ((iVar1 == 0) || (iVar1 = FUN_08020be4(), iVar1 == 1)) {
    FUN_0803af84(2,param_1 + 1,*param_1);
  }
  return;
}
