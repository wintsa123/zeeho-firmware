// 功能：功能未能确认；函数体调用了 FUN_41581eaa、FUN_415862ce。
// 名称：FUN_41584efe
// 地址：0x41584efe
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41584efe(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_1c;

  iVar2 = param_2 - param_1 >> 3;
  while (0 < iVar2) {
    iVar3 = iVar2 >> 1;
    local_1c = param_1;
    FUN_41581eaa(&local_1c,iVar3);
    iVar1 = FUN_415862ce(param_3,local_1c);
    if (iVar1 == 0) {
      param_1 = local_1c + 8;
      iVar3 = (iVar2 - iVar3) + -1;
    }
    iVar2 = iVar3;
  }
  return param_1;
}
