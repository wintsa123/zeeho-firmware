// 功能：功能未能确认；检查条件 param_2 == 2。
// 名称：FUN_001d4fb8
// 地址：0x1d4fb8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d4fb8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;

  if (param_2 == 2) {
    iVar2 = FUN_00225d3c();
    if ((iVar2 == 0) || (iVar2 = FUN_00225d24(), iVar2 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      FUN_00225bd0(5,DAT_0027c130,"handle(%p)=> Send header: %.*s",param_1,param_4,param_3);
    }
  }
  else if (param_2 < 3) {
    if (param_2 == 0) {
      iVar2 = FUN_00225d3c();
      if ((iVar2 == 0) || (iVar2 = FUN_00225d24(), iVar2 < 4)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        FUN_00225bd0(4,DAT_0027c130,"handle(%p)=> Info: %.*s",param_1,param_4,param_3);
      }
    }
    else if (param_2 == 1) {
      iVar2 = FUN_00225d3c();
      if ((iVar2 == 0) || (iVar2 = FUN_00225d24(), iVar2 < 5)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        FUN_00225bd0(5,DAT_0027c130,"handle(%p)=> Recv header: %.*s",param_1,param_4,param_3);
      }
    }
  }
  return 0;
}
