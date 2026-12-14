// 功能：实现 codecForUtfText：处理相关业务逻辑；调用 QTextCodec::codecForUtfText、codecForMib，操作全局量 LAB_415bc3f2，根据条件分支处理，读写参数对象字段。
// 名称：codecForUtfText
// 地址：0x415bc3cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCodec::codecForUtfText(QByteArray const&, QTextCodec*) */

QTextCodec * QTextCodec::codecForUtfText(QByteArray *param_1,QTextCodec *param_2)

{
  char cVar1;
  QTextCodec *pQVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)param_1;
  iVar5 = *(int *)(iVar4 + 4);
  if (iVar5 < 4) {
    if (iVar5 < 2) {
      return param_2;
    }
  }
  else {
    iVar3 = *(int *)(iVar4 + 0xc);
    if (*(char *)(iVar4 + iVar3) == '\0') {
      iVar3 = iVar3 + iVar4;
      if (((*(char *)(iVar3 + 1) == '\0') && (*(char *)(iVar3 + 2) == -2)) &&
         (*(char *)(iVar3 + 3) == -1)) {
        iVar4 = 0x3fa;
        goto LAB_415bc3f2;
      }
    }
    else if ((((*(char *)(iVar4 + iVar3) == -1) &&
              (iVar3 = iVar3 + iVar4, *(char *)(iVar3 + 1) == -2)) && (*(char *)(iVar3 + 2) == '\0')
             ) && (*(char *)(iVar3 + 3) == '\0')) {
      iVar4 = 0x3fb;
      goto LAB_415bc3f2;
    }
  }
  iVar3 = *(int *)(iVar4 + 0xc);
  cVar1 = *(char *)(iVar4 + iVar3);
  if (cVar1 == -2) {
    if (*(char *)(iVar4 + iVar3 + 1) == -1) {
      iVar4 = 0x3f5;
      goto LAB_415bc3f2;
    }
  }
  else if (cVar1 == -1) {
    if (*(char *)(iVar4 + iVar3 + 1) == -2) {
      iVar4 = 0x3f6;
LAB_415bc3f2:
      pQVar2 = (QTextCodec *)codecForMib(iVar4);
      return pQVar2;
    }
  }
  else if (((iVar5 != 2) && (cVar1 == -0x11)) &&
          ((*(char *)(iVar4 + iVar3 + 1) == -0x45 && (*(char *)(iVar4 + iVar3 + 2) == -0x41)))) {
    iVar4 = 0x6a;
    goto LAB_415bc3f2;
  }
  return param_2;
}
