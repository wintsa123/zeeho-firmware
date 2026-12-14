// 功能：实现 endsWith：处理相关业务逻辑；调用 QStringRef::endsWith、FUN_414fc2bc、FUN_4150c218，根据条件分支处理，返回处理结果。
// 名称：endsWith
// 地址：0x4150de2c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringRef::endsWith(QChar, Qt::CaseSensitivity) const */

undefined4 __thiscall QStringRef::endsWith(QStringRef *this,short param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;

  iVar3 = *(int *)(this + 8);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_414fc2bc();
    if (param_3 == 1) {
      bVar4 = param_2 == *(short *)(iVar1 + (iVar3 + 0x7fffffff) * 2);
    }
    else {
      iVar3 = FUN_4150c218();
      iVar1 = FUN_4150c218(param_2);
      bVar4 = iVar1 == iVar3;
    }
    if (bVar4) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
