// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002bac0、FUN_0002bba0、QHashData::willGrow、QHashData::allocateNode、FUN_00022ea8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002bbfe
// 地址：0x2bbfe
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QHashData * FUN_0002bbfe(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  QHashData *this;
  int iVar3;
  int iVar4;
  undefined4 *local_24;
  undefined4 *puStack_20;

  local_24 = param_2;
  puStack_20 = param_3;
  FUN_0002bac0();
  puVar2 = (undefined4 *)FUN_0002bba0(param_1,param_2,&local_24);
  this = (QHashData *)*puVar2;
  if (this == (QHashData *)*param_1) {
    iVar3 = QHashData::willGrow(this);
    if (iVar3 != 0) {
      puVar2 = (undefined4 *)FUN_0002bba0(param_1,param_2,&local_24);
    }
    puVar1 = local_24;
    this = (QHashData *)QHashData::allocateNode(*param_1);
    *(undefined4 *)this = *puVar2;
    *(undefined4 **)(this + 4) = puVar1;
    *(undefined4 *)(this + 8) = *param_2;
    FUN_00022ea8();
    iVar3 = *param_1;
    *(undefined4 *)(this + 0xc) = *param_3;
    iVar4 = *(int *)(iVar3 + 0xc);
    *puVar2 = this;
    *(int *)(iVar3 + 0xc) = iVar4 + 1;
  }
  else {
    *(undefined4 *)(this + 0xc) = *param_3;
  }
  return this;
}
