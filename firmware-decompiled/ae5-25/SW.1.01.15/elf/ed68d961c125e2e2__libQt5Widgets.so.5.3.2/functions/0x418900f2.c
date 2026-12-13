// 功能：功能未能确认；函数体调用了 FUN_4188f9fc。
// 名称：FUN_418900f2
// 地址：0x418900f2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418900f2(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 != 0) {
    iVar2 = iVar3;
    iVar3 = 0;
    while( true ) {
      iVar1 = FUN_4188f9fc(iVar2 + 0xc,param_2);
      if (iVar1 == 0) {
        iVar1 = *(int *)(iVar2 + 4);
        iVar3 = iVar2;
      }
      else {
        iVar1 = *(int *)(iVar2 + 8);
      }
      if (iVar1 == 0) break;
      iVar2 = iVar1;
    }
    if ((iVar3 != 0) && (iVar2 = FUN_4188f9fc(param_2,iVar3 + 0xc), iVar2 != 0)) {
      iVar3 = 0;
    }
  }
  return iVar3;
}
