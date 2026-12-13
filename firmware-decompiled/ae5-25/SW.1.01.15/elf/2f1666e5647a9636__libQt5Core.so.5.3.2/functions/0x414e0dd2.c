// 功能：功能未能确认；可见对 QListData::erase 的调用。
// 名称：FUN_414e0dd2
// 地址：0x414e0dd2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414e0dd2(undefined4 *param_1,QListData *param_2,int *param_3)

{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  QListData *local_1c;
  int *piStack_18;

  puVar2 = *(uint **)param_2;
  local_1c = param_2;
  piStack_18 = param_3;
  if (1 < *puVar2) {
    uVar3 = puVar2[2];
    iVar4 = *param_3;
    FUN_414e0db4(&local_1c);
    *param_3 = (int)(local_1c + (iVar4 - (int)(puVar2 + uVar3 + 4)));
  }
  if (*(void **)*param_3 != (void *)0x0) {
    operator_delete(*(void **)*param_3);
  }
  uVar1 = QListData::erase(param_2,(void **)*param_3);
  *param_1 = uVar1;
  return param_1;
}
