// 功能：功能未能确认；可见对 QVariant 的调用。
// 名称：FUN_41bbe758
// 地址：0x41bbe758
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QDataStream * FUN_41bbe758(QDataStream *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint local_44;
  int local_40 [2];
  undefined4 local_38 [2];
  undefined4 local_30;

  local_44 = *param_2;
  *param_2 = (uint)&QArrayData::shared_null;
  FUN_41bbe5f0(local_40);
  FUN_41bbdaa4(local_40);
  FUN_41bbdaa4(&local_44);
  QDataStream::operator>>(param_1,(int *)&local_44);
  uVar1 = *param_2;
  uVar3 = 0;
  uVar2 = *(uint *)(uVar1 + 8) & 0x7fffffff;
  if ((int)uVar2 < (int)local_44) {
    uVar3 = 8;
    uVar2 = local_44;
  }
  else if (((-1 < *(char *)(uVar1 + 0xb)) && ((int)local_44 < *(int *)(uVar1 + 4))) &&
          ((int)local_44 < (int)uVar2 >> 1)) {
    uVar3 = 8;
    uVar2 = local_44;
  }
  FUN_41bbe44c(param_2,local_44,uVar2,uVar3);
  for (uVar2 = 0; uVar2 < local_44; uVar2 = uVar2 + 1) {
    local_40[0] = -1;
    local_30 = 0x80000000;
    local_38[0] = 0;
    QDataStream::operator>>(param_1,local_40);
    operator>>(param_1,(QVariant *)local_38);
    FUN_41bbe670(param_2);
    uVar1 = *param_2;
    iVar4 = uVar2 * 0x18 + *(int *)(uVar1 + 0xc);
    *(int *)(uVar1 + iVar4) = local_40[0];
    QVariant::operator=((QVariant *)(uVar1 + iVar4 + 8),(QVariant *)local_38);
    QVariant::~QVariant((QVariant *)local_38);
  }
  return param_1;
}
