// 功能：功能未能确认；可见对 qstrcmp、QIODevice::isOpen 的调用。
// 名称：FUN_000149d8
// 地址：0x149d8
// 组件：libqjpeg.so
// 反编译器：Ghidra 12.2

uint FUN_000149d8(undefined4 param_1,undefined4 param_2,QByteArray *param_3)

{
  int iVar1;
  uint uVar2;

  iVar1 = qstrcmp(param_3,"jpeg");
  if ((iVar1 == 0) || (iVar1 = qstrcmp(param_3,"jpg"), iVar1 == 0)) {
    uVar2 = 3;
  }
  else if ((*(int *)(*(int *)param_3 + 4) == 0) && (iVar1 = QIODevice::isOpen(), iVar1 != 0)) {
    iVar1 = QIODevice::isReadable();
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_000137cc(param_2);
    }
    iVar1 = QIODevice::isWritable();
    if (iVar1 != 0) {
      uVar2 = uVar2 | 2;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
