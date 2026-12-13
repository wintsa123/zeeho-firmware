// 功能：功能未能确认；可见对 qstrcmp、QIODevice::isOpen 的调用。
// 名称：FUN_00011d2c
// 地址：0x11d2c
// 组件：libqico.so
// 反编译器：Ghidra 12.2

uint FUN_00011d2c(undefined4 param_1,undefined4 param_2,QByteArray *param_3)

{
  int iVar1;
  uint uVar2;

  iVar1 = qstrcmp(param_3,"ico");
  if (iVar1 == 0) {
    uVar2 = 3;
  }
  else if ((*(int *)(*(int *)param_3 + 4) == 0) && (iVar1 = QIODevice::isOpen(), iVar1 != 0)) {
    iVar1 = QIODevice::isReadable();
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = thunk_FUN_00011fb2(param_2);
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
