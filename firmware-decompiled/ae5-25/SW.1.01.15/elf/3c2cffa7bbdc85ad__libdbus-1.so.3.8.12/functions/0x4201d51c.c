// 功能：功能未能确认；函数体调用了 FUN_4201d2c8、FUN_4201d4b4。
// 名称：FUN_4201d51c
// 地址：0x4201d51c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int FUN_4201d51c(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_4201d2c8();
  if ((iVar1 != 0) && (iVar2 = FUN_4201d4b4(iVar1,param_1), iVar2 == 0)) {
    FUN_4201d2f0(iVar1);
    iVar1 = 0;
  }
  return iVar1;
}
