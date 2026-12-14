// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_000cbfb4
// 地址：0xcbfb4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000cbfb4(int *param_1)

{
  undefined4 uVar1;

  if (*(int *)(*param_1 + 0xb0) == 2) {
    return 1;
  }
  uVar1 = 0;
  if (*(int *)(*param_1 + 0xb0) != 1) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
