// 功能：功能未能确认；函数体调用了 FUN_415d7bfe、FUN_415d324e。
// 名称：FUN_415d33b0
// 地址：0x415d33b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415d33b0(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;

  iVar1 = FUN_415d7bfe();
  if (iVar1 == 0x50) {
    uVar3 = 0x23;
    pcVar2 = "PUBLIC";
  }
  else {
    if (iVar1 != 0x53) {
      return 0;
    }
    uVar3 = 0x22;
    pcVar2 = "SYSTEM";
  }
  uVar3 = FUN_415d324e(param_1,pcVar2,uVar3,1);
  return uVar3;
}
