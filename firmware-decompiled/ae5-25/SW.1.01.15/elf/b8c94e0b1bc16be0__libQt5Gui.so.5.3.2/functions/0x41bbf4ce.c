// 功能：功能未能确认；函数体调用了 FUN_41bbf4ce、FUN_41bbf2f6。
// 名称：FUN_41bbf4ce
// 地址：0x41bbf4ce
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bbf4ce(int param_1,int param_2,undefined4 param_3,int param_4,undefined1 param_5)

{
  int iVar1;
  int iVar2;

  iVar1 = ((param_2 - param_1 >> 3) + 1) / 2;
  iVar2 = param_1 + iVar1 * 8;
  if (param_4 < iVar1) {
    FUN_41bbf4ce(param_1,iVar2,param_3,param_4,param_5);
    FUN_41bbf4ce(iVar2,param_2,param_3,param_4,param_5);
  }
  else {
    FUN_41bbf2f6(param_1,iVar2,param_3,param_5);
    FUN_41bbf2f6(iVar2,param_2,param_3,param_5);
  }
  FUN_41bbf35a(param_1,iVar2,param_2,(iVar1 << 3) >> 3,param_2 - iVar2 >> 3,param_3,param_4,param_5)
  ;
  return;
}
