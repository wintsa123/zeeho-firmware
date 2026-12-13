// 功能：功能未能确认；通过 *param_2 + 0x1c 处的函数指针间接调用。
// 名称：FUN_001d00c8
// 地址：0x1d00c8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d00c8(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = (**(code **)(*param_2 + 0x1c))(param_2);
  if (iVar1 != 0) {
    uVar2 = FUN_001cf80a(iVar1);
    uVar3 = FUN_001cf80a(param_1);
    iVar1 = FUN_001d2dfe(uVar2,uVar3,0x7fffffff);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}
