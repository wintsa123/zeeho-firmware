// 功能：析构 QPainter 对象。
// 名称：~QPainter
// 地址：0x41b89aee
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::~QPainter() */

QPainter * __thiscall QPainter::~QPainter(QPainter *this)

{
  int iVar1;

  *(byte *)(*(int *)this + 0x40) = *(byte *)(*(int *)this + 0x40) | 2;
  iVar1 = isActive(this);
  if (iVar1 == 0) {
    if (1 < *(uint *)(*(int *)this + 0x48)) {
      FUN_41b894b4(*(int *)this,this);
    }
  }
  else {
    end(this);
  }
  iVar1 = *(int *)this;
  if (iVar1 != 0) {
    *(byte *)(iVar1 + 0x40) = *(byte *)(iVar1 + 0x40) & 0xfd;
    if (*(void **)(iVar1 + 4) != (void *)0x0) {
      free(*(void **)(iVar1 + 4));
    }
  }
  FUN_41b8ee64(*(undefined4 *)this);
  return this;
}
