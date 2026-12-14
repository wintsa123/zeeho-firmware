// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QIPAddressUtils::parseIp6、FUN_414e775e、FUN_414e76c0、QIPAddressUtils::toString、FUN_4156aa40，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415669a8
// 地址：0x415669a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QChar * FUN_415669a8(QString *param_1,QChar *param_2,QChar *param_3,int param_4)

{
  QChar *pQVar1;
  int iVar2;
  undefined4 local_38;
  undefined1 *local_34;
  unsigned_char auStack_30 [16];

  pQVar1 = (QChar *)QIPAddressUtils::parseIp6(auStack_30,param_2,param_3);
  if (pQVar1 == (QChar *)0x0) {
    FUN_414e775e(param_1,*(int *)(*(int *)param_1 + 4) + ((int)param_3 - (int)param_2 >> 1));
    FUN_414e76c0(param_1,0x5b);
    QIPAddressUtils::toString(param_1,(uchar *)auStack_30);
    FUN_414e76c0(param_1,0x5d);
    return (QChar *)0x0;
  }
  local_38 = 0x3a;
  local_34 = QArrayData::shared_null;
  if ((param_4 == 0) && (iVar2 = FUN_4156aa40(&local_34,param_2,param_3,0,&local_38), iVar2 != 0)) {
    iVar2 = FUN_415669a8(param_1,local_34 + *(int *)(local_34 + 0xc),
                         local_34 + *(int *)(local_34 + 0xc) + *(int *)(local_34 + 4) * 2,0);
    pQVar1 = param_3;
    if (iVar2 == 0) {
      pQVar1 = (QChar *)0x0;
    }
  }
  FUN_414d7bdc(&local_34);
  return pQVar1;
}
