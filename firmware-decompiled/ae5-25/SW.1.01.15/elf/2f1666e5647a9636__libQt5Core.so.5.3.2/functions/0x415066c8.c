// 功能：实现 escape：处理相关业务逻辑；调用 block、QRegExp::escape、QString::reallocData、QString::append，操作全局量 LAB_4150673c，根据条件分支处理，包含循环遍历。
// 名称：escape
// 地址：0x415066c8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x415066e8) */
/* QRegExp::escape(QString const&) */

QString * QRegExp::escape(QString *param_1)

{
  int *in_r1;
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  *(undefined1 **)param_1 = QArrayData::shared_null;
  iVar4 = *(int *)(*in_r1 + 4);
  iVar1 = iVar4 * 2;
  if (iVar1 < (int)0) {
    iVar1 = 0;
  }
  QString::reallocData(param_1,iVar1 + 1,false);
  iVar1 = *(int *)param_1;
  if (-1 < *(char *)(iVar1 + 0xb)) {
    *(byte *)(iVar1 + 0xb) = *(byte *)(iVar1 + 0xb) | 0x80;
  }
  iVar1 = 0;
  do {
    if (iVar4 <= iVar1) {
      return param_1;
    }
    uVar2 = (uint)*(ushort *)(*in_r1 + iVar1 * 2 + *(int *)(*in_r1 + 0xc));
    if (0xff < uVar2) {
      uVar2 = 0;
    }
    uVar3 = uVar2 & 0xff;
    if (uVar2 < 0x40) {
      if ((0x23 < uVar3) && ((1 << (uVar3 - 0x24 & 0xff) & 0x80004f1U) != 0)) goto LAB_4150673c;
    }
    else if (uVar3 < 0x5f) {
      if (0x5a < uVar3) {
LAB_4150673c:
        QString::append(param_1,0x5c);
      }
    }
    else if (uVar3 - 0x7b < 3) goto LAB_4150673c;
    QString::append(param_1,*(undefined2 *)(iVar1 * 2 + *in_r1 + *(int *)(*in_r1 + 0xc)));
    iVar1 = iVar1 + 1;
  } while( true );
}
