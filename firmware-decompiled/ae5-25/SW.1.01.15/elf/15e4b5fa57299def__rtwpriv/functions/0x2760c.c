// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a172、FUN_0000a2b6、FUN_00027560，操作全局量 DAT_0003e4f8、DAT_0003e4ec，根据条件分支处理，返回处理结果。
// 名称：FUN_0002760c
// 地址：0x2760c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002760c(void)

{
  undefined4 *puVar1;

  FUN_0000a172(&DAT_0003e4f8);
  puVar1 = DAT_0003e4ec;
  if (DAT_0003e4ec == (undefined4 *)0x0) {
    FUN_0000a2b6(&DAT_0003e4f8);
    puVar1 = (undefined4 *)FUN_00027560(0x24);
    return puVar1;
  }
  DAT_0003e4ec = (undefined4 *)*DAT_0003e4ec;
  FUN_0000a2b6(&DAT_0003e4f8);
  return puVar1;
}
