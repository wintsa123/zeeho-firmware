// 功能：功能未能确认；可见对 QHashData::rehash、QHashData::allocateNode 的调用。
// 名称：FUN_4151c53e
// 地址：0x4151c53e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QHashData * FUN_4151c53e(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  QHashData *this;
  int iVar3;
  undefined4 *local_1c;

  local_1c = param_2;
  FUN_41515a28();
  puVar2 = (undefined4 *)FUN_41515b80(param_1,param_2,&local_1c);
  this = (QHashData *)*puVar2;
  if (this == (QHashData *)*param_1) {
    if (*(int *)(this + 0x18) <= *(int *)(this + 0xc)) {
      QHashData::rehash(this,*(short *)(this + 0x16) + 1);
      puVar2 = (undefined4 *)FUN_41515b80(param_1,param_2,&local_1c);
    }
    puVar1 = local_1c;
    this = (QHashData *)QHashData::allocateNode((QHashData *)*param_1,4);
    *(undefined4 *)this = *puVar2;
    *(undefined4 **)(this + 4) = puVar1;
    *(undefined4 *)(this + 8) = *param_2;
    FUN_414d5462();
    iVar3 = *param_1;
    *puVar2 = this;
    *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
  }
  return this;
}
