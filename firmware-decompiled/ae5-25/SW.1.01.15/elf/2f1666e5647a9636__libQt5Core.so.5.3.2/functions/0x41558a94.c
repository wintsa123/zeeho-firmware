// 功能：实现 bytesAvailable：处理相关业务逻辑；调用 QIODevice::bytesAvailable、FUN_41559b90，根据条件分支处理，返回处理结果。
// 名称：bytesAvailable
// 地址：0x41558a94
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevice::bytesAvailable() const */

longlong __thiscall QIODevice::bytesAvailable(QIODevice *this)

{
  int iVar1;
  int iVar2;
  longlong lVar3;

  iVar2 = *(int *)(this + 4);
  iVar1 = FUN_41559b90(iVar2);
  if (iVar1 == 0) {
    lVar3 = (**(code **)(*(int *)this + 0x40))(this);
    lVar3 = lVar3 - *(longlong *)(iVar2 + 0x58);
    if (lVar3 < 0) {
      lVar3 = 0;
    }
  }
  else {
    lVar3 = (longlong)*(int *)(iVar2 + 0x48);
  }
  return lVar3;
}
