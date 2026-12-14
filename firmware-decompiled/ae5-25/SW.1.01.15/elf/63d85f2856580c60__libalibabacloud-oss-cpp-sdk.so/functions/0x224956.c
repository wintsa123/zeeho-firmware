// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00224748、FUN_00224890，操作全局量 DAT_0027ca10、DAT_0027ca14，包含循环遍历。
// 名称：FUN_00224956
// 地址：0x224956
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00224956(void)

{
  int iVar1;
  undefined8 uVar2;
  uint local_18;
  uint local_14;

  FUN_00224748(&DAT_0027ca10);
  for (local_14 = 0; local_14 < 8; local_14 = local_14 + 1) {
    for (local_18 = 0; local_18 < 0x100; local_18 = local_18 + 1) {
      iVar1 = (local_18 + local_14 * 0x100) * 8;
      uVar2 = FUN_00224890(*(undefined4 *)(&DAT_0027ca10 + iVar1),
                           *(undefined4 *)(&DAT_0027ca14 + iVar1));
      *(undefined8 *)(&DAT_0027ca10 + (local_18 + local_14 * 0x100) * 8) = uVar2;
    }
  }
  return;
}
