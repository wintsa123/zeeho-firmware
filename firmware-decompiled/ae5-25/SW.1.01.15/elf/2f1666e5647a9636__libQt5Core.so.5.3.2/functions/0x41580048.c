// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4157fdac、FUN_41580004、QHashData::willGrow、QHashData::allocateNode、FUN_414d5462，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41580048
// 地址：0x41580048
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QHashData * FUN_41580048(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  QHashData *this;
  int iVar3;
  int *local_28;
  undefined4 *local_24;
  undefined4 uStack_20;

  local_28 = param_1;
  local_24 = param_2;
  uStack_20 = param_3;
  FUN_4157fdac();
  puVar2 = (undefined4 *)FUN_41580004(param_1,param_2,&local_28);
  this = (QHashData *)*puVar2;
  if (this == (QHashData *)*param_1) {
    iVar3 = QHashData::willGrow(this);
    if (iVar3 != 0) {
      puVar2 = (undefined4 *)FUN_41580004(param_1,param_2,&local_28);
    }
    piVar1 = local_28;
    local_24 = (undefined4 *)QArrayData::shared_null;
    this = (QHashData *)QHashData::allocateNode((QHashData *)*param_1,4);
    *(undefined4 *)this = *puVar2;
    *(int **)(this + 4) = piVar1;
    *(undefined4 *)(this + 8) = *param_2;
    *(undefined4 **)(this + 0xc) = local_24;
    FUN_414d5462();
    iVar3 = *param_1;
    *puVar2 = this;
    *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
    FUN_414d7bbc(&local_24);
  }
  return this + 0xc;
}
