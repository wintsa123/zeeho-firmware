// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：FUN_001cff56
// 地址：0x1cff56
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001cff56(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = (**(code **)(*param_1 + 0x18))(param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else if (param_2 != 0) {
    uVar2 = FUN_001914b4(iVar1);
    iVar3 = FUN_001d2dfe(uVar2,param_2,0x7fffffff);
    if (iVar3 == 0) {
      iVar1 = 0;
    }
  }
  return iVar1;
}
