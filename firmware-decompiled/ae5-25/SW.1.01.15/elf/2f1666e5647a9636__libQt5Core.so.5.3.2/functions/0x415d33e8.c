// 功能：功能未能确认；函数体调用了 FUN_415d7bfe、FUN_415d324e。
// 名称：FUN_415d33e8
// 地址：0x415d33e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415d33e8(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;

  iVar1 = FUN_415d7bfe();
  if (iVar1 == 0x49) {
    uVar3 = 0x26;
    pcVar2 = "IMPLIED";
  }
  else if (iVar1 == 0x52) {
    uVar3 = 0x25;
    pcVar2 = "REQUIRED";
  }
  else {
    if (iVar1 != 0x46) {
      return 0;
    }
    uVar3 = 0x27;
    pcVar2 = "FIXED";
  }
  uVar3 = FUN_415d324e(param_1,pcVar2,uVar3,0);
  return uVar3;
}
