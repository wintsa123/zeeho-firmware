// 功能：功能未能确认；通过 *param_1 + 0x30 处的函数指针间接调用。
// 名称：FUN_001cf880
// 地址：0x1cf880
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001cf880(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_c;

  iVar1 = (**(code **)(*param_1 + 0x30))(param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    for (local_c = FUN_001d2f8e(param_1); local_c != 0; local_c = FUN_001d2fbe(local_c)) {
      uVar2 = FUN_001cf880(local_c,param_2);
      FUN_001cf9a0(iVar1,uVar2);
    }
  }
  return iVar1;
}
