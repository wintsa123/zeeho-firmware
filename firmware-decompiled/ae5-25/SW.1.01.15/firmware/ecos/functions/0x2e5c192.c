// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e5f5ee、FUN_ram_02d1aff2，包含循环遍历。
// 名称：FUN_ram_02e5c192
// 地址：0x2e5c192
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e5c192(int param_1)

{
  int iVar1;
  undefined1 auStack_1c [4];

  for (iVar1 = 0; iVar1 != param_1; iVar1 = iVar1 + 1) {
    FUN_ram_02e5f5ee(auStack_1c);
    FUN_ram_02d1aff2(1);
  }
  return;
}
