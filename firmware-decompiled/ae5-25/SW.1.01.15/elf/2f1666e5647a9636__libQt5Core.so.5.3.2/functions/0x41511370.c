// 功能：实现 toLatin1_helper_inplace：处理相关业务逻辑；调用 QString::toLatin1_helper_inplace、FUN_414d7bdc、FUN_4150c460、toLatin1_helper，根据条件分支处理，返回处理结果。
// 名称：toLatin1_helper_inplace
// 地址：0x41511370
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::toLatin1_helper_inplace(QString&) */

QString * __thiscall QString::toLatin1_helper_inplace(QString *this,QString *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  QString *local_1c;

  puVar1 = *(uint **)param_1;
  if (*puVar1 < 2) {
    uVar4 = puVar1[1];
    uVar3 = puVar1[3];
    puVar1[2] = puVar1[2] & 0x80000000 | (puVar1[2] & 0x3fffffff) << 1;
    *(undefined1 **)param_1 = QArrayData::shared_null;
    local_1c = (QString *)QArrayData::shared_null;
    FUN_414d7bdc(&local_1c);
    uVar2 = puVar1[3];
    FUN_4150c460(uVar2 + (int)puVar1,uVar3 + (int)puVar1,uVar4);
    *(undefined1 *)(uVar2 + (int)puVar1 + uVar4) = 0;
    *(uint **)this = puVar1;
  }
  else {
    local_1c = param_1;
    toLatin1_helper(this,param_1);
  }
  return this;
}
