// 功能：功能未能确认；可见调用方 QDateTimeEdit::sectionText。
// 名称：FUN_418cf73c
// 地址：0x418cf73c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418cf73c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;

  iVar3 = *(int *)(param_1 + 0x1d4);
  iVar2 = 0;
  iVar4 = *(int *)(iVar3 + 4);
  while( true ) {
    if (iVar4 <= iVar2) {
      return -1;
    }
    uVar5 = FUN_418cf63a(*(undefined4 *)(iVar3 + iVar2 * 0x10 + *(int *)(iVar3 + 0xc)));
    iVar1 = param_3;
    if (((int)uVar5 == (int)((ulonglong)uVar5 >> 0x20)) && (iVar1 = param_3 + -1, param_3 == 0))
    break;
    iVar2 = iVar2 + 1;
    param_3 = iVar1;
  }
  return iVar2;
}
