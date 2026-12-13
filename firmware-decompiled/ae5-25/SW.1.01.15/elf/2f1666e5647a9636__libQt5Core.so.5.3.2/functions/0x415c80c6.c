// 功能：功能未能确认；可见对 QHashData::willGrow、QHashData::allocateNode 的调用。
// 名称：FUN_415c80c6
// 地址：0x415c80c6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415c80c6(undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  QHashData *this;
  int iVar3;
  int iVar4;
  int *local_1c;

  local_1c = param_2;
  FUN_415c805e(param_2);
  puVar2 = (undefined4 *)FUN_415c806c(param_2,param_3,&local_1c);
  this = (QHashData *)*puVar2;
  if (this == (QHashData *)*param_2) {
    iVar3 = QHashData::willGrow(this);
    if (iVar3 != 0) {
      puVar2 = (undefined4 *)FUN_415c806c(param_2,param_3,&local_1c);
    }
    piVar1 = local_1c;
    this = (QHashData *)QHashData::allocateNode((QHashData *)*param_2,4);
    iVar3 = *param_2;
    *(undefined4 *)this = *puVar2;
    *(int **)(this + 4) = piVar1;
    *(undefined4 *)(this + 8) = *param_3;
    iVar4 = *(int *)(iVar3 + 0xc);
    *puVar2 = this;
    *(int *)(iVar3 + 0xc) = iVar4 + 1;
  }
  *param_1 = this;
  return param_1;
}
