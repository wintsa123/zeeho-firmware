// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fread，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00015e68
// 地址：0x15e68
// 组件：tjbench
// 反编译器：Ghidra 12.2

undefined4 FUN_00015e68(undefined4 *param_1,int param_2)

{
  size_t sVar1;
  undefined4 *puVar2;

  sVar1 = fread(*(void **)(param_2 + 0x18),1,*(size_t *)(param_2 + 0x20),*(FILE **)(param_2 + 0xc));
  if (sVar1 != *(size_t *)(param_2 + 0x20)) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x2b;
    (*(code *)*puVar2)(param_1);
  }
  return 1;
}
