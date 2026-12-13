// 功能：功能未能确认；可见对 QString::toUcs4_helper 的调用。
// 名称：FUN_4151c6fc
// 地址：0x4151c6fc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4151c6fc(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)(*param_2 + 4);
  iVar3 = *param_1;
  if (*param_1 < iVar1) {
    iVar3 = iVar1;
  }
  FUN_4151ca34(param_1,iVar1,iVar3,*param_2,param_4);
  iVar3 = *param_2;
  iVar1 = QString::toUcs4_helper
                    ((ushort *)(*(int *)(iVar3 + 0xc) + iVar3),*(int *)(iVar3 + 4),
                     (uint *)param_1[2]);
  iVar2 = iVar1 + 1;
  iVar3 = *param_1;
  if (*param_1 < iVar2) {
    iVar3 = iVar2;
  }
  FUN_4151ca34(param_1,iVar2,iVar3);
  *(undefined4 *)(param_1[2] + iVar1 * 4) = 0;
  return;
}
