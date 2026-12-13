// 功能：功能未能确认；函数体调用了 FUN_000819a2、FUN_0008197c。
// 名称：FUN_00081a4a
// 地址：0x81a4a
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00081a4a(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_000819a2(param_1,param_2 + 4);
  if (iVar1 != 0) {
    FUN_0008197c(iVar1,0);
    FUN_00033de6(iVar1,2);
  }
  return iVar1;
}
