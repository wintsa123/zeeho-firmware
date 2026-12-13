// 功能：功能未能确认；函数体调用了 FUN_41bbf6c0、FUN_41bbf15e。
// 名称：FUN_41bbf6c0
// 地址：0x41bbf6c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bbf6c0(int param_1,int param_2,undefined4 param_3,int param_4,undefined1 param_5)

{
  int iVar1;
  int iVar2;

  iVar1 = ((param_2 - param_1 >> 3) + 1) / 2;
  iVar2 = param_1 + iVar1 * 8;
  if (param_4 < iVar1) {
    FUN_41bbf6c0(param_1,iVar2,param_3,param_4,param_5);
    FUN_41bbf6c0(iVar2,param_2,param_3,param_4,param_5);
  }
  else {
    FUN_41bbf15e(param_1,iVar2,param_3,param_5);
    FUN_41bbf15e(iVar2,param_2,param_3,param_5);
  }
  FUN_41bbf54c(param_1,iVar2,param_2,(iVar1 << 3) >> 3,param_2 - iVar2 >> 3,param_3,param_4,param_5)
  ;
  return;
}
