// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QColor::invalidate、QBrush::QBrush、QBrush::~QBrush、VectorUnsignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：operator>>
// 地址：0x41b99274
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QPen&) */

QDataStream * operator>>(QDataStream *param_1,QPen *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint in_fpscr;
  double dVar4;
  signed local_6d;
  bool local_6c;
  bool local_6b;
  ushort local_6a;
  undefined4 local_68;
  undefined4 *local_64;
  uint local_60;
  float local_5c;
  double local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined8 local_40;
  QColor aQStack_38 [20];

  local_6d = (signed)0x0;
  local_58 = 0.0;
  QColor::invalidate(aQStack_38);
  QBrush::QBrush((QBrush *)&local_68);
  local_50 = 0;
  uStack_4c = 0x40000000;
  local_48 = 0;
  uStack_44 = 0;
  local_6c = false;
  local_64 = &QArrayData::shared_null;
  local_6b = false;
  if (*(int *)(param_1 + 0x10) < 9) {
    QDataStream::operator>>(param_1,(signed *)&local_40);
    local_6a = (ushort)(byte)local_40._0_1_;
  }
  else {
    QDataStream::operator>>(param_1,(short *)&local_6a);
    QDataStream::operator>>(param_1,&local_6c);
  }
  if (*(int *)(param_1 + 0x10) < 7) {
    QDataStream::operator>>(param_1,&local_6d);
    operator>>(param_1,aQStack_38);
    QBrush::QBrush((QBrush *)&local_40,aQStack_38,1);
    uVar1 = (undefined4)local_40;
    local_40._0_4_ = local_68;
    local_68 = uVar1;
    QBrush::~QBrush((QBrush *)&local_40);
    local_58 = (double)VectorUnsignedToFloat((uint)(byte)local_6d,(byte)(in_fpscr >> 0x16) & 3);
  }
  else {
    QDataStream::operator>>(param_1,&local_58);
    operator>>(param_1,(QBrush *)&local_68);
    QDataStream::operator>>(param_1,(double *)&local_50);
    QDataStream::operator>>(param_1,(int *)&local_60);
    for (uVar2 = 0; uVar2 < local_60; uVar2 = uVar2 + 1) {
      QDataStream::operator>>(param_1,(double *)&local_40);
      local_5c = (float)(double)CONCAT44(local_40._4_4_,(undefined4)local_40);
      FUN_41b9965e(&local_64,&local_5c);
    }
    if (8 < *(int *)(param_1 + 0x10)) {
      QDataStream::operator>>(param_1,(double *)&local_48);
    }
  }
  if (*(int *)(param_1 + 0x10) < 0xd) {
    dVar4 = local_58;
    if (local_58 < 0.0) {
      dVar4 = -local_58;
    }
    local_6b = dVar4 <= 1e-12;
  }
  else {
    QDataStream::operator>>(param_1,&local_6b);
  }
  QPen::detach(param_2);
  iVar3 = *(int *)param_2;
  *(float *)(iVar3 + 4) = (float)local_58;
  QBrush::operator=((QBrush *)(iVar3 + 8),(QBrush *)&local_68);
  uVar2 = (uint)local_6a;
  *(uint *)(iVar3 + 0xc) = uVar2 & 0xf;
  *(uint *)(iVar3 + 0x10) = uVar2 & 0x30;
  *(uint *)(iVar3 + 0x14) = uVar2 & 0x1c0;
  FUN_41b995ea(iVar3 + 0x18,&local_64);
  *(byte *)(iVar3 + 0x24) = (local_6c | local_6b << 1) & 3U | *(byte *)(iVar3 + 0x24) & 0xfc;
  *(float *)(iVar3 + 0x20) = (float)(double)CONCAT44(uStack_4c,local_50);
  *(float *)(iVar3 + 0x1c) = (float)(double)CONCAT44(uStack_44,local_48);
  FUN_41b7ca10(&local_64);
  QBrush::~QBrush((QBrush *)&local_68);
  return param_1;
}
