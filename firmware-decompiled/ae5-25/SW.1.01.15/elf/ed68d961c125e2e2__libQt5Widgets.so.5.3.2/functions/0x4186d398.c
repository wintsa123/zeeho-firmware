// 功能：功能未能确认；可见对 QString::fromLatin1_helper、QString::remove 的调用。
// 名称：FUN_4186d398
// 地址：0x4186d398
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4186d398(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  int *local_1c;
  undefined4 uStack_18;

  local_1c = param_2;
  uStack_18 = param_3;
  local_1c = (int *)QString::fromLatin1_helper("...",3);
  QString::remove(param_2,&local_1c,1);
  FUN_4186e0ca(&local_1c);
  iVar3 = 0;
  do {
    iVar1 = *param_2;
    do {
      iVar4 = iVar3;
      if (*(int *)(iVar1 + 4) <= iVar4) {
        QString::trimmed();
        return param_1;
      }
      iVar3 = iVar4 + 1;
      psVar2 = (short *)(*(int *)(iVar1 + 0xc) + iVar1 + iVar3 * 2);
    } while (psVar2[-1] != 0x26);
    if ((iVar3 < *(int *)(iVar1 + 4)) && (*psVar2 == 0x26)) {
      iVar3 = iVar4 + 2;
    }
    QString::remove((int)param_2,iVar3 + -1);
  } while( true );
}
