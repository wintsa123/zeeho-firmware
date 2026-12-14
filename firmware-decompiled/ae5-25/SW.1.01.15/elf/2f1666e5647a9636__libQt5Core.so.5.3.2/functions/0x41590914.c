// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 strlen、QString::fromLatin1_helper、QString::QString，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41590914
// 地址：0x41590914
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_41590914(QString *param_1,int *param_2)

{
  undefined4 uVar1;
  size_t sVar2;

  if (*param_2 << 0x1b < 0) {
    sVar2 = (size_t)(short)param_2[1];
    if (sVar2 == 0xffffffff) {
      sVar2 = strlen((char *)((int)param_2 + 6));
    }
    uVar1 = QString::fromLatin1_helper((char *)((int)param_2 + 6),sVar2);
    *(undefined4 *)param_1 = uVar1;
  }
  else {
    QString::QString(param_1,(QChar *)(param_2 + 2),param_2[1]);
  }
  return param_1;
}
