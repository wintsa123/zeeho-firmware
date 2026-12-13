// 功能：QTemporaryFile：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x415da2ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTemporaryFile::qt_metacast(char const*) */

QTemporaryFile * __thiscall QTemporaryFile::qt_metacast(QTemporaryFile *this,char *param_1)

{
  QTemporaryFile *pQVar1;
  int iVar2;

  pQVar1 = (QTemporaryFile *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QTemporaryFile");
    if (iVar2 != 0) {
      pQVar1 = (QTemporaryFile *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QFile");
        if (iVar2 != 0) {
          pQVar1 = (QTemporaryFile *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"QFileDevice");
            if (iVar2 != 0) {
              pQVar1 = (QTemporaryFile *)0x0;
              if (param_1 != (char *)0x0) {
                iVar2 = strcmp(param_1,"QIODevice");
                if (iVar2 != 0) {
                  pQVar1 = (QTemporaryFile *)QObject::qt_metacast((QObject *)this,param_1);
                  return pQVar1;
                }
                pQVar1 = this;
              }
              return pQVar1;
            }
            pQVar1 = this;
          }
          return pQVar1;
        }
        pQVar1 = this;
      }
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
