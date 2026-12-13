// 功能：功能未能确认；函数体调用了 FUN_001afde8、FUN_001a2380。
// 名称：FUN_001a24b0
// 地址：0x1a24b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001a24b0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  if (*(int *)(iVar2 + 0x80) == 0) {
    iVar1 = iVar2;
  }
  else {
    FUN_001afde8(iVar2,3,2,*(int *)(iVar2 + 0x80),param_4);
    iVar1 = *param_1;
  }
  iVar1 = FUN_001a2380(iVar1,param_2,param_3);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  }
  if (*(int *)(iVar2 + 0x80) != 0) {
    FUN_001afe10(iVar2,3);
  }
  return iVar1;
}
