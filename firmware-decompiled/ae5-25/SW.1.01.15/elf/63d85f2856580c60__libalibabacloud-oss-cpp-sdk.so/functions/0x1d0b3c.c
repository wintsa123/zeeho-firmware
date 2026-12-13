// 功能：功能未能确认；通过 *piVar3 + 0x1c 处的函数指针间接调用。
// 名称：FUN_001d0b3c
// 地址：0x1d0b3c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d0b3c(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  iVar2 = FUN_001d2f8e(param_1);
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_001d2f8e(param_1);
    iVar2 = (**(code **)(*piVar3 + 0x1c))(piVar3);
    if (iVar2 != 0) {
      bVar1 = true;
      goto LAB_001d0b72;
    }
  }
  bVar1 = false;
LAB_001d0b72:
  if (bVar1) {
    uVar4 = FUN_001d2f8e(param_1);
    uVar4 = FUN_001cf80a(uVar4);
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
