// 功能：功能未能确认；可见对 QString::fromLatin1_helper、QtPrivate::QStringList_contains 的调用。
// 名称：FUN_41b32610
// 地址：0x41b32610
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b32610(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_34;
  int local_30;
  char *pcStack_2c;

  iVar3 = 0;
  do {
    iVar2 = *(int *)(param_2 + 0xc);
    if (*(int *)(iVar2 + 4) <= iVar3) {
      return;
    }
    iVar2 = iVar2 + *(int *)(iVar2 + 0xc) + iVar3 * 8;
    if (*(int *)(*(int *)(iVar2 + 4) + 0xc) == *(int *)(*(int *)(iVar2 + 4) + 8)) {
LAB_41b3266e:
      FUN_41b324c0(param_1,iVar2);
    }
    else {
      FUN_41ae827e(&local_30,"screen");
      local_34 = QString::fromLatin1_helper(pcStack_2c,local_30);
      iVar1 = QtPrivate::QStringList_contains(iVar2 + 4,&local_34,0);
      FUN_41ad6ade(&local_34);
      if (iVar1 != 0) goto LAB_41b3266e;
    }
    iVar3 = iVar3 + 1;
  } while( true );
}
