// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDataStream::readRawData、memcmp、QDataStream::status，操作全局量 DAT_4164e53b，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415193b0
// 地址：0x415193b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

char * FUN_415193b0(char *param_1,QDataStream *param_2,undefined1 *param_3)

{
  int iVar1;
  QDataStream *pQVar2;
  uint uVar3;
  undefined4 uStack_14;

  *param_3 = 0;
  uStack_14 = param_2;
  QDataStream::readRawData(param_2,param_1,4);
  iVar1 = memcmp(param_1,&DAT_4164e53b,4);
  if ((iVar1 == 0) && (iVar1 = QDataStream::status(param_2), iVar1 == 0)) {
    QDataStream::operator>>(param_2,(uchar *)((int)&uStack_14 + 3));
    param_1[4] = uStack_14._3_1_;
    iVar1 = QDataStream::status(param_2);
    if ((iVar1 == 0) && (((byte)param_1[4] - 0x32 < 2 || ((byte)param_1[4] == 0)))) {
      QDataStream::readRawData(param_2,param_1 + 5,0xf);
      iVar1 = QDataStream::status(param_2);
      if (iVar1 == 0) {
        pQVar2 = (QDataStream *)QDataStream::operator>>(param_2,(int *)(param_1 + 0x14));
        pQVar2 = (QDataStream *)QDataStream::operator>>(pQVar2,(int *)(param_1 + 0x18));
        pQVar2 = (QDataStream *)QDataStream::operator>>(pQVar2,(int *)(param_1 + 0x1c));
        pQVar2 = (QDataStream *)QDataStream::operator>>(pQVar2,(int *)(param_1 + 0x20));
        pQVar2 = (QDataStream *)QDataStream::operator>>(pQVar2,(int *)(param_1 + 0x24));
        QDataStream::operator>>(pQVar2,(int *)(param_1 + 0x28));
        iVar1 = QDataStream::status(param_2);
        if ((((iVar1 == 0) && (*(uint *)(param_1 + 0x20) < 0x4b1)) &&
            (uVar3 = *(uint *)(param_1 + 0x24), uVar3 < 0x101)) &&
           (((*(uint *)(param_1 + 0x28) < 0x33 && (*(uint *)(param_1 + 0x1c) < 0x33)) &&
            ((*(uint *)(param_1 + 0x14) <= uVar3 && (*(uint *)(param_1 + 0x18) <= uVar3)))))) {
          *param_3 = 1;
        }
      }
    }
  }
  return param_1;
}
