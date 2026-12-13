// 功能：功能未能确认；检查条件 param_1 < 3。
// 名称：FUN_0803ce50
// 地址：0x803ce50
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803ce50(uint param_1)

{
  if (param_1 < 3) {
    FUN_0803b8e0((&DAT_08059630)[param_1]);
    return;
  }
  return;
}
