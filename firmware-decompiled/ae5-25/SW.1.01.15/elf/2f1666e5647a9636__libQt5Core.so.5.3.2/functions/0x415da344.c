// 功能：QSaveFile：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x415da344
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSaveFile::qt_metacast(char const*) */

QSaveFile * __thiscall QSaveFile::qt_metacast(QSaveFile *this,char *param_1)

{
  QSaveFile *pQVar1;
  int iVar2;

  pQVar1 = (QSaveFile *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QSaveFile");
    if (iVar2 != 0) {
      pQVar1 = (QSaveFile *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QFileDevice");
        if (iVar2 != 0) {
          pQVar1 = (QSaveFile *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"QIODevice");
            if (iVar2 != 0) {
              pQVar1 = (QSaveFile *)QObject::qt_metacast((QObject *)this,param_1);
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
