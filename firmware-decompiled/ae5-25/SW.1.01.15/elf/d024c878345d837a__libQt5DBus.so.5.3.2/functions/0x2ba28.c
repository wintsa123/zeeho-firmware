// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002b85c、FUN_0002b944、QHashData::willGrow、QHashData::allocateNode、FUN_00022ea8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002ba28
// 地址：0x2ba28
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QHashData * FUN_0002ba28(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  QHashData *this;
  int iVar3;
  int iVar4;
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 local_1c;

  local_24 = param_2;
  local_20 = param_3;
  local_1c = param_4;
  FUN_0002b85c();
  puVar2 = (undefined4 *)FUN_0002b944(param_1,param_2,&local_24);
  this = (QHashData *)*puVar2;
  if (this == (QHashData *)*param_1) {
    iVar3 = QHashData::willGrow(this);
    if (iVar3 != 0) {
      puVar2 = (undefined4 *)FUN_0002b944(param_1,param_2,&local_24);
    }
    puVar1 = local_24;
    local_20 = &QArrayData::shared_null;
    local_1c = 0;
    this = (QHashData *)QHashData::allocateNode(*param_1);
    *(undefined4 *)this = *puVar2;
    *(undefined4 **)(this + 4) = puVar1;
    *(undefined4 *)(this + 8) = *param_2;
    FUN_00022ea8();
    *(undefined4 **)(this + 0xc) = local_20;
    FUN_00022ea8();
    iVar3 = *param_1;
    *(undefined4 *)(this + 0x10) = local_1c;
    iVar4 = *(int *)(iVar3 + 0xc);
    *puVar2 = this;
    *(int *)(iVar3 + 0xc) = iVar4 + 1;
    FUN_00022f08(&local_20);
  }
  return this + 0xc;
}
