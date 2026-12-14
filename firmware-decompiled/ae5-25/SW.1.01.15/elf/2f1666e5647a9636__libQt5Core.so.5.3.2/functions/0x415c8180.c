// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415c6b64、FUN_415c7ec2、QHashData::willGrow、QHashData::allocateNode、FUN_415c812a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415c8180
// 地址：0x415c8180
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415c8180(int *param_1,undefined4 param_2,QVariant *param_3)

{
  undefined4 *puVar1;
  QHashData *this;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_24 [2];

  FUN_415c6b64();
  puVar1 = (undefined4 *)FUN_415c7ec2(param_1,param_2,local_24);
  this = (QHashData *)*puVar1;
  if (this == (QHashData *)*param_1) {
    iVar2 = QHashData::willGrow(this);
    if (iVar2 != 0) {
      puVar1 = (undefined4 *)FUN_415c7ec2(param_1,param_2,local_24);
    }
    uVar3 = QHashData::allocateNode((QHashData *)*param_1,8);
    FUN_415c812a(uVar3,param_2,param_3,local_24[0],*puVar1);
    iVar2 = *param_1;
    *puVar1 = uVar3;
    *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
  }
  else {
    QVariant::operator=((QVariant *)(this + 0x18),param_3);
    uVar3 = *puVar1;
  }
  return uVar3;
}
