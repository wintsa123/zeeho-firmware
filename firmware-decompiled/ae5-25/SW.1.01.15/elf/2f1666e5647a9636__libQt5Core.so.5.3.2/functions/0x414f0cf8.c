// 功能：QCryptographicHash：添加 数据。
// 名称：addData
// 地址：0x414f0cf8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCryptographicHash::addData(QIODevice*) */

undefined4 __thiscall QCryptographicHash::addData(QCryptographicHash *this,QIODevice *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_410 [1024];

  iVar1 = QIODevice::isReadable(param_1);
  if ((iVar1 == 0) || (iVar1 = QIODevice::isOpen(param_1), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    while (iVar1 = QIODevice::read((char *)param_1,0x400), 0 < iVar1) {
      addData(this,acStack_410,iVar1);
    }
    uVar2 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
  }
  return uVar2;
}
