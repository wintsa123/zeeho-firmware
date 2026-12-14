// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00061ac2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004ed88
// 地址：0x4ed88
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0004ed88(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0xa74) == 0) {
    return 0xffffffff;
  }
  uVar1 = FUN_00061ac2(**(undefined4 **)(*(int *)(param_1 + 0xa74) + 0x28));
  return uVar1;
}
