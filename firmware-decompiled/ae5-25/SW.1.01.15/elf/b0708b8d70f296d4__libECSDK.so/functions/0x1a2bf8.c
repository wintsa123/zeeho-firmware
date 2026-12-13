// 功能：功能未能确认；检查条件 param_1[0xb6] != 0。
// 名称：FUN_001a2bf8
// 地址：0x1a2bf8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001a2bf8(undefined4 *param_1)

{
  int iVar1;

  if (param_1[0xb6] != 0) {
    param_1[0x13] = param_1[0xb6];
    param_1[0xb6] = 0;
  }
  iVar1 = FUN_001aa6c8(param_1);
  if (iVar1 != 0) {
    FUN_001aa18c(*param_1,param_1,1);
  }
  return iVar1;
}
