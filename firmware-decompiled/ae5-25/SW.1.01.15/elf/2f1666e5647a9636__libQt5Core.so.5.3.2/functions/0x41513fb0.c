// 功能：构造 QTextBoundaryFinder 对象。
// 名称：QTextBoundaryFinder
// 地址：0x41513fb0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBoundaryFinder::QTextBoundaryFinder(QTextBoundaryFinder::BoundaryType, QString const&) */

QTextBoundaryFinder * __thiscall
QTextBoundaryFinder::QTextBoundaryFinder
          (QTextBoundaryFinder *this,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  void *pvVar2;
  int iVar3;

  *(undefined4 *)this = param_2;
  *(int *)(this + 4) = *param_3;
  FUN_414d5462();
  iVar3 = *param_3;
  iVar1 = *(int *)(iVar3 + 4);
  *(int *)(this + 8) = *(int *)(iVar3 + 0xc) + iVar3;
  *(int *)(this + 0xc) = iVar1;
  *(undefined4 *)(this + 0x10) = 0;
  this[0x14] = (QTextBoundaryFinder)((byte)this[0x14] | 1);
  *(undefined4 *)(this + 0x18) = 0;
  if (0 < iVar1) {
    pvVar2 = malloc(iVar1 + 1);
    *(void **)(this + 0x18) = pvVar2;
    if (pvVar2 == (void *)0x0) {
      qBadAlloc();
    }
    FUN_41513e40(*(undefined4 *)this,*(undefined4 *)(this + 8),*(undefined4 *)(this + 0xc),
                 *(undefined4 *)(this + 0x18),param_4);
  }
  return this;
}
