// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00198488，使用字符串 "IwESaIwEE7replaceEN9__gnu_cxx17__normal_itera…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00198964
// 地址：0x198964
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00198964(undefined4 *param_1)

{
  undefined4 uVar1;

  if (param_1 == (undefined4 *)0x0) {
    return 1;
  }
  if ((char *)*param_1 != "IwESaIwEE7replaceEN9__gnu_cxx17__normal_iteratorIPwS2_EES6_S5_S5_") {
    return 1;
  }
  if (*(char *)(param_1 + 0x31) == '\0') {
    uVar1 = FUN_00198488(param_1);
    return uVar1;
  }
  return 8;
}
