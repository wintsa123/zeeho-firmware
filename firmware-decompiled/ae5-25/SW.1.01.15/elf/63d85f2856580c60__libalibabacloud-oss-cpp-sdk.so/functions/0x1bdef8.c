// 功能：功能未能确认；函数体调用了 FUN_001bf148、FUN_001bf50c。
// 名称：FUN_001bdef8
// 地址：0x1bdef8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_001bdef8(undefined4 param_1)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_001bf148(param_1);
  if (((iVar1 == 0) && (iVar1 = FUN_001bf50c(param_1), iVar1 == 0)) &&
     (iVar1 = FUN_001bf52e(param_1), iVar1 == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    iVar1 = FUN_001bde40(param_1);
    bVar2 = iVar1 == 0;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}
