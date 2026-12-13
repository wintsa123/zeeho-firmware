// 功能：按总线索引选择并释放 I²C 访问对应的信号量。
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
