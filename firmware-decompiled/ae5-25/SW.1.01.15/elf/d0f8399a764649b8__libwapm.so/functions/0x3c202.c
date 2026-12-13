// 功能：功能未能确认。
// 名称：FUN_0003c202
// 地址：0x3c202
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003c202(ushort *param_1)

{
  ushort uVar1;

  uVar1 = *param_1;
  for (; uVar1 < param_1[-1]; param_1 = param_1 + -1) {
    *param_1 = param_1[-1];
  }
  *param_1 = uVar1;
  return;
}
