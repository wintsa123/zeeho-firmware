// 功能：实现 rightJustified：处理相关业务逻辑；调用 QString::rightJustified、left、FUN_414d7bdc、resize、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rightJustified
// 地址：0x41510cf4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::rightJustified(int, QChar, bool) const */

QString * QString::rightJustified
                    (QString *param_1,QString *param_2,int param_3,undefined2 param_4,char param_5)

{
  undefined2 *__dest;
  QString *pQVar1;
  undefined2 *puVar2;
  int iVar3;
  QString *local_1c;

  *(undefined1 **)param_1 = QArrayData::shared_null;
  iVar3 = *(int *)(*(int *)param_2 + 4);
  local_1c = param_2;
  if (param_3 - iVar3 < 1) {
    if (param_5 == '\0') {
      operator=(param_1,param_2);
    }
    else {
      left((int)&local_1c);
      pQVar1 = *(QString **)param_1;
      *(QString **)param_1 = local_1c;
      local_1c = pQVar1;
      FUN_414d7bdc(&local_1c);
    }
  }
  else {
    resize(param_1,param_3);
    __dest = (undefined2 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
    puVar2 = __dest + (param_3 - iVar3);
    for (; __dest != puVar2; __dest = __dest + 1) {
      *__dest = param_4;
    }
    if (iVar3 != 0) {
      memcpy(__dest,(void *)(*(int *)(*(int *)param_2 + 0xc) + *(int *)param_2),iVar3 << 1);
    }
  }
  return param_1;
}
