// 功能：构造 QTextBoundaryFinder 对象。
// 名称：QTextBoundaryFinder
// 地址：0x4151400a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBoundaryFinder::QTextBoundaryFinder(QTextBoundaryFinder::BoundaryType, QChar const*, int,
   unsigned char*, int) */

QTextBoundaryFinder * __thiscall
QTextBoundaryFinder::QTextBoundaryFinder
          (QTextBoundaryFinder *this,undefined4 param_2,int param_3,int param_4,int param_5,
          uint param_6)

{
  void *pvVar1;
  int iVar2;

  *(undefined4 *)this = param_2;
  *(int *)(this + 0xc) = param_4;
  *(undefined1 **)(this + 4) = QArrayData::shared_null;
  *(int *)(this + 8) = param_3;
  this[0x14] = (QTextBoundaryFinder)((byte)this[0x14] | 1);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  if ((param_3 != 0) && (0 < param_4)) {
    iVar2 = param_4;
    if ((param_5 == 0) || (param_6 < param_4 + 1U)) {
      pvVar1 = malloc(param_4 + 1U);
      *(void **)(this + 0x18) = pvVar1;
      if (pvVar1 == (void *)0x0) {
        qBadAlloc();
      }
    }
    else {
      *(int *)(this + 0x18) = param_5;
      this[0x14] = (QTextBoundaryFinder)((byte)this[0x14] & 0xfe);
    }
    FUN_41513e40(*(undefined4 *)this,param_3,param_4,*(undefined4 *)(this + 0x18),iVar2);
  }
  return this;
}
