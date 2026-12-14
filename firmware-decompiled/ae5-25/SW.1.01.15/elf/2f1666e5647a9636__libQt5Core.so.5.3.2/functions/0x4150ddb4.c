// 功能：实现 startsWith：处理相关业务逻辑；调用 QStringRef::startsWith、FUN_414fc2bc、FUN_4150c218，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：startsWith
// 地址：0x4150ddb4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringRef::startsWith(QChar, Qt::CaseSensitivity) const */

undefined4 __thiscall QStringRef::startsWith(QStringRef *this,short param_2,int param_3)

{
  short *psVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;

  if (*(int *)(this + 8) == 0) {
    uVar2 = 0;
  }
  else {
    psVar1 = (short *)FUN_414fc2bc();
    if (param_3 == 1) {
      bVar5 = *psVar1 == param_2;
    }
    else {
      iVar3 = FUN_4150c218();
      iVar4 = FUN_4150c218(param_2);
      bVar5 = iVar4 == iVar3;
    }
    if (bVar5) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
