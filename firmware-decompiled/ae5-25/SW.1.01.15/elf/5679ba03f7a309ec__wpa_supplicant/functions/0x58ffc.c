// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x8a8、0xffffffff，返回处理结果。
// 名称：FUN_00058ffc
// 地址：0x58ffc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00058ffc(int *param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 - 8U < 0x38) {
    uVar1 = 0;
    *(int *)(*param_1 + 0x8a8) = param_2;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
