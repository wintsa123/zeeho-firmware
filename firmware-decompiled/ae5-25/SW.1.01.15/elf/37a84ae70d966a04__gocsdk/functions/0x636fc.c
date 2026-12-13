// 功能：功能未能确认。
// 名称：FUN_000636fc
// 地址：0x636fc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_000636fc(int param_1,uint param_2)

{
  if ((param_1 == 0) || (1 < param_2)) {
    return 0xffffffff;
  }
  *(uint *)(*(int *)(param_1 + 0xc) + 0x20) = param_2;
  return 0;
}
