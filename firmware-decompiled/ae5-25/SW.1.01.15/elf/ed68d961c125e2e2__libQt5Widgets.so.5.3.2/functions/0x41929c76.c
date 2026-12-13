// 功能：功能未能确认；可见对 QPersistentModelIndex、QHashData::freeNode 的调用。
// 名称：FUN_41929c76
// 地址：0x41929c76
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41929c76(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  QHashData *this;
  int iVar2;
  int *piVar3;
  undefined1 auStack_2c [8];
  undefined1 local_24;

  if (*(int *)(*param_2 + 0xc) != 0) {
    FUN_41929b80(param_2);
    piVar1 = (int *)FUN_419298ae(param_2,param_3,0);
    iVar2 = *piVar1;
    if (iVar2 != *param_2) {
      FUN_41873a42(auStack_2c,iVar2 + 0xc);
      local_24 = *(undefined1 *)(iVar2 + 0x14);
      piVar3 = (int *)*piVar1;
      iVar2 = *piVar3;
      FUN_4186e0e4(piVar3 + 3);
      QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)(piVar3 + 2));
      QHashData::freeNode((void *)*param_2);
      *piVar1 = iVar2;
      this = (QHashData *)*param_2;
      *(int *)(this + 0xc) = *(int *)(this + 0xc) + -1;
      QHashData::hasShrunk(this);
      FUN_41873a42(param_1,auStack_2c);
      *(undefined1 *)(param_1 + 2) = local_24;
      FUN_4186e0e4(auStack_2c);
      return param_1;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}
