// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4192efc4、FUN_4192ee40、FUN_41873c34、FUN_4192eff8、FUN_4192a758，包含循环遍历，读写参数对象字段。
// 名称：FUN_4192af88
// 地址：0x4192af88
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192af88(int param_1,QDataStream *param_2)

{
  int iVar1;
  int iVar2;
  QDataStream *pQStack_14;

  pQStack_14 = param_2;
  QDataStream::operator<<(param_2,*(int *)(param_1 + 0x2a4));
  QDataStream::operator<<(param_2,*(int *)(param_1 + 0x2a8));
  QDataStream::operator<<(param_2,*(int *)(param_1 + 0x2ac));
  QDataStream::operator<<(param_2,*(bool *)(param_1 + 0x2b0));
  FUN_4192efc4(param_2,param_1 + 0x2b4);
  FUN_4192efc4(param_2,param_1 + 0x2b8);
  FUN_4192ee40((QBitArray *)&pQStack_14,param_1);
  operator<<(param_2,(QBitArray *)&pQStack_14);
  FUN_41873c34((QBitArray *)&pQStack_14);
  FUN_4192eff8(param_2,param_1 + 0x2c0);
  QDataStream::operator<<(param_2,*(int *)(param_1 + 0x2f8));
  QDataStream::operator<<(param_2,*(int *)(*(int *)(param_1 + 0x338) + 4));
  QDataStream::operator<<(param_2,*(bool *)(param_1 + 0x2fd));
  QDataStream::operator<<(param_2,*(bool *)(param_1 + 0x2fe));
  QDataStream::operator<<(param_2,*(bool *)(param_1 + 0x2ff));
  QDataStream::operator<<(param_2,*(bool *)(param_1 + 0x300));
  QDataStream::operator<<(param_2,*(bool *)(param_1 + 0x301));
  QDataStream::operator<<(param_2,*(int *)(param_1 + 0x304));
  QDataStream::operator<<(param_2,*(int *)(param_1 + 0x308));
  QDataStream::operator<<(param_2,*(int *)(param_1 + 0x30c));
  QDataStream::operator<<(param_2,*(int *)(param_1 + 0x310));
  QDataStream::operator<<(param_2,*(int *)(param_1 + 800));
  QDataStream::operator<<(param_2,*(int *)(param_1 + 0x328));
  QDataStream::operator<<(param_2,*(int *)(*(int *)(param_1 + 0x338) + 4));
  for (iVar2 = *(int *)(param_1 + 0x338) + *(int *)(*(int *)(param_1 + 0x338) + 0xc);
      iVar1 = FUN_4192a758(*(undefined4 *)(param_1 + 0x338)), iVar2 != iVar1; iVar2 = iVar2 + 8) {
    FUN_4192eddc(iVar2,param_2);
  }
  QDataStream::operator<<(param_2,*(int *)(param_1 + 0x334));
  return;
}
