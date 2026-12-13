// 功能：QMimeData：检查是否具有 文本。
// 名称：hasText
// 地址：0x415a8bb0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeData::hasText() const */

int __thiscall QMimeData::hasText(QMimeData *this)

{
  int iVar1;
  code *pcVar2;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  undefined4 uStack_1c;

  pcVar2 = *(code **)(*(int *)this + 0x30);
  FUN_414dabe4(&local_20,"text/plain");
  FUN_414f8bc8(auStack_24,local_20,uStack_1c);
  iVar1 = (*pcVar2)(this,auStack_24);
  if (iVar1 == 0) {
    iVar1 = hasUrls(this);
  }
  FUN_414d7bdc(auStack_24);
  return iVar1;
}
