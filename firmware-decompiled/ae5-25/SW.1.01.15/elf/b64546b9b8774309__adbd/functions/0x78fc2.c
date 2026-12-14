// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040136，操作全局量 PTR_DAT_000e2b50、DAT_000e524c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00078fc2
// 地址：0x78fc2
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined * FUN_00078fc2(int param_1)

{
  undefined *puVar1;

  if (param_1 < 0) {
    puVar1 = (undefined *)0x0;
  }
  else if (param_1 < 10) {
    puVar1 = (&PTR_DAT_000e2b50)[param_1];
  }
  else {
    puVar1 = (undefined *)FUN_00040136(DAT_000e524c,param_1 + -10);
  }
  return puVar1;
}
