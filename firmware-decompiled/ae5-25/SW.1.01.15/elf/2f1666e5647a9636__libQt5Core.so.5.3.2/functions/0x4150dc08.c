// 功能：实现 lastIndexOf：处理相关业务逻辑；调用 QStringRef::lastIndexOf、FUN_4150c7a4、FUN_414fc2bc、FUN_4150c8c6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：lastIndexOf
// 地址：0x4150dc08
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringRef::lastIndexOf(QString const&, int, Qt::CaseSensitivity) const */

uint __thiscall
QStringRef::lastIndexOf(QStringRef *this,int *param_1,uint param_2,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar4 = *param_1;
  iVar5 = *(int *)(iVar4 + 4);
  if (iVar5 == 1) {
    uVar1 = FUN_4150c7a4(iVar4,0,param_2,param_4,this,param_1);
    uVar2 = lastIndexOf(this,uVar1);
    return uVar2;
  }
  uVar2 = *(uint *)(this + 8);
  if ((int)param_2 < 0) {
    param_2 = param_2 + uVar2;
  }
  uVar3 = uVar2 - iVar5;
  if ((param_2 != uVar2) || (iVar5 != 0)) {
    if ((param_2 < uVar2) && (-1 < (int)uVar3)) {
      if ((int)param_2 <= (int)uVar3) {
        uVar3 = param_2;
      }
      uVar1 = FUN_414fc2bc(this);
      uVar2 = FUN_4150c8c6(uVar1,uVar3,*(int *)(iVar4 + 0xc) + iVar4,iVar5,param_4);
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}
