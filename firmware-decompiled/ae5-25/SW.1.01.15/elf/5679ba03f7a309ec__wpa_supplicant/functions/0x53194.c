// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005dc24，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00053194
// 地址：0x53194
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00053194(int *param_1)

{
  undefined4 uVar1;

  if (*(int *)(*param_1 + 0x90) == 0) {
    uVar1 = 0;
    if (*(int *)(*param_1 + 0x60) != 0) {
      uVar1 = FUN_0005dc24();
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
