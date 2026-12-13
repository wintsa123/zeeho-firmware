// 功能：功能未能确认。
// 名称：FUN_00024258
// 地址：0x24258
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00024258(int *param_1)

{
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    return;
  }
  *param_1 = *(int *)(*param_1 + 0xc);
  return;
}
