// 功能：实现 bytesPerLine：处理相关业务逻辑；调用 QImage::bytesPerLine、__aeabi_idiv，根据条件分支处理，返回处理结果。
// 名称：bytesPerLine
// 地址：0x41af0ea2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::bytesPerLine() const */

undefined4 QImage::bytesPerLine(void)

{
  int in_r0;
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(in_r0 + 0xc);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if (*(int *)(iVar2 + 8) != 0) {
      uVar1 = __aeabi_idiv(*(undefined4 *)(iVar2 + 0x10),*(int *)(iVar2 + 8));
    }
  }
  return uVar1;
}
