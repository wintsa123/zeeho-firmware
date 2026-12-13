// 功能：功能未能确认；可见对 QImageIOHandler::format 的调用。
// 名称：format
// 地址：0x41af8de4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::format() const */

void QImageReader::format(void)

{
  int *in_r0;
  int *in_r1;
  int iVar1;

  iVar1 = *(int *)*in_r1;
  if (*(int *)(iVar1 + 4) == 0) {
    iVar1 = FUN_41af89a4();
    if ((iVar1 == 0) || (iVar1 = (**(code **)(**(int **)(*in_r1 + 0x10) + 0xc))(), iVar1 == 0)) {
      *in_r0 = (int)&QArrayData::shared_null;
    }
    else {
      QImageIOHandler::format();
    }
  }
  else {
    *in_r0 = iVar1;
    FUN_41ad6a76(iVar1);
  }
  return;
}
