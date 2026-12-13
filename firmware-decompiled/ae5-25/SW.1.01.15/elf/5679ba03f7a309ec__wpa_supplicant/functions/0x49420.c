// 功能：功能未能确认；函数体调用了 FUN_000257a0、FUN_00056a44。
// 名称：FUN_00049420
// 地址：0x49420
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00049420(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_000257a0(0x4944d,param_1[5],0);
  if (*(int *)(*param_1 + 0x60) != 0) {
    FUN_00056a44();
  }
  FUN_00049294(param_1,0,param_2,param_4);
  return;
}
