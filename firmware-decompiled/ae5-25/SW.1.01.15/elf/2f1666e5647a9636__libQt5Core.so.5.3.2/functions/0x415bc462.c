// 功能：实现 codecForHtml：处理相关业务逻辑；调用 QTextCodec::codecForHtml、codecForUtfText、QByteArray::left、QByteArray::toLower、FUN_414d7bbc，使用字符串 "meta"，并访问全局量 LAB_415bc50a，根据条件分支处理。
// 名称：codecForHtml
// 地址：0x415bc462
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCodec::codecForHtml(QByteArray const&, QTextCodec*) */

QByteArray * __thiscall
QTextCodec::codecForHtml(QTextCodec *this,QByteArray *param_1,QTextCodec *param_2)

{
  QByteArray *pQVar1;
  int iVar2;
  QTextCodec *local_20;
  QByteArray *pQStack_1c;
  QTextCodec *pQStack_18;

  local_20 = this;
  pQStack_1c = param_1;
  pQStack_18 = param_2;
  pQVar1 = (QByteArray *)codecForUtfText((QByteArray *)this,(QTextCodec *)0x0);
  if (pQVar1 == (QByteArray *)0x0) {
    QByteArray::left((int)&pQStack_1c);
    QByteArray::toLower();
    FUN_414d7bbc((QByteArray *)&pQStack_1c);
    iVar2 = QByteArray::indexOf((QByteArray *)&local_20,"meta ",0);
    if ((iVar2 == -1) ||
       (iVar2 = QByteArray::indexOf((QByteArray *)&local_20,"charset=",iVar2), iVar2 == -1)) {
LAB_415bc50a:
      FUN_414d7bbc((QByteArray *)&local_20);
      pQVar1 = param_1;
    }
    else {
      iVar2 = iVar2 + 8;
      do {
        iVar2 = iVar2 + 1;
        if (*(int *)(local_20 + 4) <= iVar2) goto LAB_415bc50a;
      } while ((0x1c < (byte)((char)local_20[*(int *)(local_20 + 0xc) + iVar2] - 0x22)) ||
              (-1 < (int)((0x10000021U >>
                          (uint)(byte)((char)local_20[*(int *)(local_20 + 0xc) + iVar2] - 0x22)) <<
                         0x1f)));
      QByteArray::mid((int)&pQStack_1c,(int)&local_20);
      pQVar1 = (QByteArray *)codecForName((QByteArray *)&pQStack_1c);
      FUN_414d7bbc((QByteArray *)&pQStack_1c);
      if (pQVar1 == (QByteArray *)0x0) {
        pQVar1 = param_1;
      }
      FUN_414d7bbc((QByteArray *)&local_20);
    }
  }
  return pQVar1;
}
