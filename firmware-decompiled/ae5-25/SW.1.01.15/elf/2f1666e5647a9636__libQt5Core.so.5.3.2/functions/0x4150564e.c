// 功能：实现 contains：处理相关业务逻辑；调用 QRect::contains、FUN_41506098，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：contains
// 地址：0x4150564e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRect::contains(QRect const&, bool) const */

bool __thiscall QRect::contains(QRect *this,QRect *param_1,bool param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar1 = FUN_41506098();
  if ((iVar1 != 0) || (iVar1 = FUN_41506098(param_1), iVar1 != 0)) {
    return false;
  }
  iVar3 = *(int *)this;
  iVar1 = *(int *)(this + 8);
  iVar2 = *(int *)(param_1 + 8);
  iVar4 = iVar3;
  if (-2 < iVar1 - iVar3) {
    iVar4 = iVar1;
    iVar1 = iVar3;
  }
  iVar5 = *(int *)param_1;
  iVar3 = iVar5;
  if (-2 < iVar2 - iVar5) {
    iVar3 = iVar2;
    iVar2 = iVar5;
  }
  if (param_2) {
    if (iVar2 <= iVar1) {
      return false;
    }
    if (iVar4 <= iVar3) {
      return false;
    }
  }
  else {
    if (iVar2 < iVar1) {
      return param_2;
    }
    if (iVar4 < iVar3) {
      return param_2;
    }
  }
  iVar3 = *(int *)(this + 4);
  iVar1 = *(int *)(this + 0xc);
  iVar2 = *(int *)(param_1 + 0xc);
  iVar4 = iVar3;
  if (-2 < iVar1 - iVar3) {
    iVar4 = iVar1;
    iVar1 = iVar3;
  }
  iVar5 = *(int *)(param_1 + 4);
  iVar3 = iVar5;
  if (-2 < iVar2 - iVar5) {
    iVar3 = iVar2;
    iVar2 = iVar5;
  }
  if (param_2) {
    if (iVar1 < iVar2) {
      return iVar3 < iVar4;
    }
    return false;
  }
  if (iVar2 < iVar1) {
    return false;
  }
  return iVar3 <= iVar4;
}
