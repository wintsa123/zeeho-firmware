// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0010f6bc、DAT_000f6aa1，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00053ca4
// 地址：0x53ca4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined * FUN_00053ca4(int param_1)

{
  undefined *puVar1;

  if (*(uint *)(param_1 + 4) < 0xd) {
    puVar1 = *(undefined **)(&DAT_0010f6bc + *(uint *)(param_1 + 4) * 4);
  }
  else {
    puVar1 = &DAT_000f6aa1;
  }
  return puVar1;
}
