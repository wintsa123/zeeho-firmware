// 功能：功能未能确认；检查条件 param_2 < 0。
// 名称：FUN_418fa900
// 地址：0x418fa900
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418fa900(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 < 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_418fa8f6(param_1 + 0x114);
    if (param_2 < iVar1) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
