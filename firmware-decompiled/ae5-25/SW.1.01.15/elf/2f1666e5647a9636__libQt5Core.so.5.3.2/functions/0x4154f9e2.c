// 功能：实现 operator<<：处理相关业务逻辑；调用 QDataStream::TEMPNAMEPLACEHOLDERVALUE、QIODevice::write，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x4154f9e2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDataStream::TEMPNAMEPLACEHOLDERVALUE(long long) */

QDataStream * __thiscall QDataStream::operator<<(QDataStream *this,longlong param_1)

{
  QDataStream *this_00;
  longlong lVar1;
  int local_14;

  if ((*(char **)(this + 4) != (char *)0x0) && (*(int *)(this + 0x14) == 0)) {
    local_14 = (int)((ulonglong)param_1 >> 0x20);
    if (*(int *)(this + 0x10) < 6) {
      this_00 = (QDataStream *)operator<<(this,local_14);
      operator<<(this_00,(int)param_1);
    }
    else {
      lVar1 = QIODevice::write(*(char **)(this + 4),8);
      if (lVar1 != 8) {
        *(undefined4 *)(this + 0x14) = 3;
      }
    }
  }
  return this;
}
