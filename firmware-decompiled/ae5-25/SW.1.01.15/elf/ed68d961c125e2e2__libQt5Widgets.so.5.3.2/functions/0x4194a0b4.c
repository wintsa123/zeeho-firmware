// 功能：实现 read：查询、读取或获取所需数据；调用 QListWidgetItem::read、FUN_4194b50c、FUN_4194af7c、FUN_4194b368、FUN_4194b592，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：read
// 地址：0x4194a0b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidgetItem::read(QDataStream&) */

QDataStream * __thiscall QListWidgetItem::read(QListWidgetItem *this,QDataStream *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint local_44;
  int local_40 [2];
  undefined4 local_38 [2];
  undefined4 local_30;

  puVar2 = (uint *)(*(int *)(this + 0x10) + 4);
  local_44 = *puVar2;
  *puVar2 = (uint)&QArrayData::shared_null;
  FUN_4194b50c(local_40);
  FUN_4194af7c(local_40);
  FUN_4194af7c(&local_44);
  QDataStream::operator>>(param_1,(int *)&local_44);
  uVar1 = *puVar2;
  uVar4 = 0;
  uVar3 = *(uint *)(uVar1 + 8) & 0x7fffffff;
  if ((int)uVar3 < (int)local_44) {
    uVar4 = 8;
    uVar3 = local_44;
  }
  else if (((-1 < *(char *)(uVar1 + 0xb)) && ((int)local_44 < *(int *)(uVar1 + 4))) &&
          ((int)local_44 < (int)uVar3 >> 1)) {
    uVar4 = 8;
    uVar3 = local_44;
  }
  FUN_4194b368(puVar2,local_44,uVar3,uVar4);
  for (uVar3 = 0; uVar3 < local_44; uVar3 = uVar3 + 1) {
    local_40[0] = -1;
    local_30 = 0x80000000;
    local_38[0] = 0;
    QDataStream::operator>>(param_1,local_40);
    operator>>(param_1,(QVariant *)local_38);
    FUN_4194b592(puVar2);
    uVar1 = *puVar2;
    iVar5 = uVar3 * 0x18 + *(int *)(uVar1 + 0xc);
    *(int *)(uVar1 + iVar5) = local_40[0];
    ::QVariant::operator=((QVariant *)(uVar1 + iVar5 + 8),(QVariant *)local_38);
    ::QVariant::~QVariant((QVariant *)local_38);
  }
  return param_1;
}
