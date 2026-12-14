// 功能：实现 cleanPath：清理、释放相关资源或注销对象；调用 QDir::cleanPath、FUN_414d5462、separator、QString::replace、FUN_41550428，根据条件分支处理，返回处理结果。
// 名称：cleanPath
// 地址：0x4155081c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::cleanPath(QString const&) */

QString * QDir::cleanPath(QString *param_1)

{
  uint uVar1;
  int iVar2;
  int *in_r1;
  QString *local_20;
  int *local_1c [2];

  local_20 = (QString *)*in_r1;
  if (*(int *)((int)local_20 + 4) == 0) {
    *(QString **)param_1 = local_20;
    local_20 = param_1;
    FUN_414d5462();
  }
  else {
    local_1c[0] = in_r1;
    FUN_414d5462();
    uVar1 = separator();
    if ((uVar1 & 0xffff) != 0x2f) {
      QString::replace((QString *)&local_20,uVar1,0x2f,1);
    }
    FUN_41550428((QString *)local_1c,(QString *)&local_20,0);
    if ((1 < local_1c[0][1]) && (iVar2 = QString::endsWith((QString *)local_1c,0x2f,1), iVar2 != 0))
    {
      QString::chop((QString *)local_1c,1);
    }
    *(int **)param_1 = local_1c[0];
    local_1c[0] = (int *)QArrayData::shared_null;
    FUN_414d7bdc((QString *)local_1c);
    FUN_414d7bdc((QString *)&local_20);
  }
  return param_1;
}
