// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41515a28、FUN_41515b80、QHashData::rehash、QHashData::allocateNode、FUN_414d5462，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41517780
// 地址：0x41517780
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41517780(undefined4 *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  QHashData *this;
  int *local_24;
  int *piStack_20;

  local_24 = param_2;
  piStack_20 = param_3;
  FUN_41515a28(param_2);
  piVar2 = (int *)FUN_41515b80(param_2,param_3,&local_24);
  this = (QHashData *)*piVar2;
  if (this == (QHashData *)*param_2) {
    if (*(int *)(this + 0x18) <= *(int *)(this + 0xc)) {
      QHashData::rehash(this,*(short *)(this + 0x16) + 1);
      piVar2 = (int *)FUN_41515b80(param_2,param_3,&local_24);
    }
    piVar1 = local_24;
    this = (QHashData *)QHashData::allocateNode((QHashData *)*param_2,4);
    *(int *)this = *piVar2;
    *(int **)(this + 4) = piVar1;
    *(int *)(this + 8) = *param_3;
    FUN_414d5462();
    iVar3 = *param_2;
    *piVar2 = (int)this;
    *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
  }
  *param_1 = this;
  return param_1;
}
