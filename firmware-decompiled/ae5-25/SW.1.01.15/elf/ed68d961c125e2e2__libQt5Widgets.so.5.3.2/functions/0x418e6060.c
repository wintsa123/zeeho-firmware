// 功能：功能未能确认；可见对 QListData::append 的调用。
// 名称：FUN_418e6060
// 地址：0x418e6060
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418e6060(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = 0;
  iVar4 = *(int *)(param_2 + 4);
  *param_1 = &QListData::shared_null;
  while( true ) {
    iVar2 = *(int *)(iVar4 + 0xc);
    if (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) <= iVar3) break;
    iVar2 = FUN_418e7098(*(undefined4 *)(iVar2 + (*(int *)(iVar2 + 8) + iVar3) * 4 + 0x10));
    if (iVar2 != 0) {
      if (*(uint *)*param_1 < 2) {
        piVar1 = (int *)QListData::append();
        *piVar1 = iVar2;
      }
      else {
        piVar1 = (int *)FUN_418e490e(param_1,0x7fffffff,1,*(uint *)*param_1,param_4);
        *piVar1 = iVar2;
      }
    }
    iVar3 = iVar3 + 1;
  }
  return param_1;
}
