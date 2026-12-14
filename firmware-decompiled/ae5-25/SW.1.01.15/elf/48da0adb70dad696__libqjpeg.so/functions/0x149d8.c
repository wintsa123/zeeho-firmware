// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 qstrcmp、QIODevice::isOpen、QIODevice::isReadable、FUN_000137cc、QIODevice::isWritable，使用字符串 "jpeg"，根据条件分支处理，读写参数对象字段。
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
