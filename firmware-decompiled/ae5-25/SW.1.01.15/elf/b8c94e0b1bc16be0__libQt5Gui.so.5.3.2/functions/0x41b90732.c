// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_41b93282、FUN_41b931ec、FUN_41b9316c、FUN_41b93256，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：operator>>
// 地址：0x41b90732
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QPainterPath&) */

QDataStream * operator>>(QDataStream *param_1,QPainterPath *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int local_48;
  int local_44;
  double local_40;
  undefined8 local_38;
  float local_2c;
  float local_28;
  int local_24;

  QDataStream::operator>>(param_1,&local_48);
  if (local_48 != 0) {
    FUN_41b93282(param_2);
    iVar2 = *(int *)(*(int *)param_2 + 4);
    if (*(int *)(iVar2 + 4) == 1) {
      puVar1 = (undefined4 *)(*(int *)param_2 + 4);
      *puVar1 = &QArrayData::shared_null;
      local_38._0_4_ = iVar2;
      FUN_41b931ec(&local_2c,puVar1);
      FUN_41b9316c(&local_2c);
      FUN_41b9316c(&local_38);
    }
    FUN_41b93256((int *)(*(int *)param_2 + 4),*(int *)(*(int *)(*(int *)param_2 + 4) + 4) + local_48
                );
    for (iVar2 = 0; iVar2 < local_48; iVar2 = iVar2 + 1) {
      QDataStream::operator>>(param_1,&local_44);
      QDataStream::operator>>(param_1,&local_40);
      QDataStream::operator>>(param_1,(double *)&local_38);
      uVar3 = (uint)((ulonglong)local_40 >> 0x20);
      if (((uVar3 & 0x7fffffff) >> 0x18 != 0x7f) || (((uVar3 & 0xffffff) >> 0x10 & 0xf0) != 0xf0)) {
        if (((local_38._4_4_ & 0x7fffffff) >> 0x18 != 0x7f) ||
           (((local_38._4_4_ & 0xffffff) >> 0x10 & 0xf0) != 0xf0)) {
          local_2c = (float)local_40;
          local_24 = local_44;
          local_28 = (float)(double)CONCAT44(local_38._4_4_,(int)local_38);
          FUN_41b75d2c(*(int *)param_2 + 4,&local_2c);
        }
      }
    }
    QDataStream::operator>>(param_1,(int *)(*(int *)param_2 + 8));
    QDataStream::operator>>(param_1,(int *)&local_2c);
    iVar2 = *(int *)param_2;
    *(float *)(iVar2 + 0xc) = local_2c;
    *(byte *)(iVar2 + 0x30) = *(byte *)(iVar2 + 0x30) & 0xf9 | 6;
  }
  return param_1;
}
