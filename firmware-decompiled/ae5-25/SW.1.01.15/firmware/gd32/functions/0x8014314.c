// 功能：功能未能确认；引用 0x20000878；检查 (DAT_20000878 == '\x01') && (param_1 < 2)。
// 名称：FUN_08014314
// 地址：0x8014314
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08014314(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((DAT_20000878 == '\x01') && (param_1 < 2)) {
    FUN_08015e5c(param_1,param_2,0,1,param_4);
  }
  return;
}
