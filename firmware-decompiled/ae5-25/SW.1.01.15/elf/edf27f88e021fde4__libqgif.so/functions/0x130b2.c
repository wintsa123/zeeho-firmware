// 功能：功能未能确认；可见对 qstrcmp、QIODevice::isReadable 的调用。
// 名称：FUN_000130b2
// 地址：0x130b2
// 组件：libqgif.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000130b2(undefined4 param_1,int param_2,QByteArray *param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = qstrcmp(param_3,"gif");
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else if ((param_2 == 0) || (iVar1 = QIODevice::isReadable(), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00011d1c(param_2);
  }
  return uVar2;
}
