// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41ada9fe、FUN_41ada9e8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b54a40
// 地址：0x41b54a40
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_41b54a40(QString *param_1,QString *param_2)

{
  QString QVar1;
  QString *pQVar2;
  QString *local_14;

  pQVar2 = param_1;
  local_14 = param_2;
  QString::operator=(param_1,param_2);
  QString::operator=(param_1 + 4,param_2 + 4);
  if (*(int *)(param_1 + 8) != *(int *)(param_2 + 8)) {
    FUN_41ada9fe(&local_14,param_2 + 8,*(int *)(param_1 + 8),*(int *)(param_2 + 8),pQVar2);
    pQVar2 = *(QString **)(param_1 + 8);
    *(QString **)(param_1 + 8) = local_14;
    local_14 = pQVar2;
    FUN_41ada9e8(&local_14);
  }
  QVar1 = param_2[0x17];
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined2 *)(param_1 + 0x14) = *(undefined2 *)(param_2 + 0x14);
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = (QString)((byte)param_1[0x17] & 0x80 | (byte)QVar1 & 0x7f);
  param_1[0x17] = (QString)((byte)param_1[0x17] & 0x7f | (byte)param_2[0x17] & 0x80);
  param_1[0x18] = (QString)((byte)param_1[0x18] & 0xfc | (byte)param_2[0x18] & 3);
  *(ushort *)(param_1 + 0x18) =
       *(ushort *)(param_1 + 0x18) & 0xc003 | *(ushort *)(param_2 + 0x18) & 0x3ffc;
  param_1[0x19] = (QString)((byte)param_1[0x19] & 0x3f | (byte)param_2[0x19] & 0xc0);
  param_1[0x1a] = (QString)((byte)param_1[0x1a] & 0xfe | (byte)param_2[0x1a] & 1);
  param_1[0x1a] = (QString)((byte)param_1[0x1a] & 0xfd | (byte)param_2[0x1a] & 2);
  *(ushort *)(param_1 + 0x1a) =
       *(ushort *)(param_1 + 0x1a) & 3 |
       (ushort)(((int)((uint)*(ushort *)(param_2 + 0x1a) << 0x10) >> 0x12 & 0x3fffU) << 2);
  param_1[0x1c] = param_2[0x1c];
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  return param_1;
}
