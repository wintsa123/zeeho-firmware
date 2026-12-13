// 功能：功能未能确认；可见将 param_4 写入 iVar1 偏移 8 处的操作。
// 名称：FUN_41972d22
// 地址：0x41972d22
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41972d22(int *param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  *param_1 = (int)&QListData::shared_null;
  iVar1 = *(int *)(param_2 + 0x24);
  *(undefined1 *)(iVar1 + 8) = param_4;
  *(int **)(iVar1 + 4) = param_1;
  FUN_41972c64();
  iVar1 = 0;
  while( true ) {
    iVar3 = *param_1;
    if (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) <= iVar1) break;
    iVar2 = *(int *)(iVar3 + 8) + iVar1;
    iVar1 = iVar1 + 1;
    iVar3 = *(int *)(*(int *)(iVar3 + iVar2 * 4 + 0x10) + 4);
    *(byte *)(iVar3 + 0xa5) = *(byte *)(iVar3 + 0xa5) & 0xbf;
  }
  return param_1;
}
