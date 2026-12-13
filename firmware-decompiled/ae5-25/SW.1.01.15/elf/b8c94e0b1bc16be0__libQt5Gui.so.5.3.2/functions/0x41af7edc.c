// 功能：QImageReader：设置 ClipRect。
// 名称：setClipRect
// 地址：0x41af7edc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::setClipRect(QRect const&) */

void __thiscall QImageReader::setClipRect(QImageReader *this,QRect *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)this;
  uVar1 = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar4 + 0x18) = uVar1;
  *(undefined4 *)(iVar4 + 0x1c) = uVar2;
  *(undefined4 *)(iVar4 + 0x20) = uVar3;
  return;
}
