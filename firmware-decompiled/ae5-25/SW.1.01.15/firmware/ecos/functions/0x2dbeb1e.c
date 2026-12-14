// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bb36、FUN_ram_02d1bb26，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dbeb1e
// 地址：0x2dbeb1e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dbeb1e(int param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;

  uVar1 = FUN_ram_02d1bb36();
  puVar2 = (undefined1 *)(param_1 + 0x4a44);
  iVar3 = *(int *)(param_1 + 0x4a5c);
  for (iVar4 = 0; iVar4 != iVar3; iVar4 = iVar4 + 1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    *(undefined4 *)(param_1 + iVar4 * 0x318) = 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x4c90) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x4c8c) = 0xffffffff;
  FUN_ram_02d1bb26(uVar1);
  return;
}
