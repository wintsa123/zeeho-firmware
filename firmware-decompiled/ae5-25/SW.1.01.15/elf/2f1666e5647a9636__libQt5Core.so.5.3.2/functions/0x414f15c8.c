// 功能：实现 dayOfWeek：处理相关业务逻辑；调用 QDate::dayOfWeek、FUN_414f5570、__aeabi_ldivmod，根据条件分支处理，返回处理结果。
// 名称：dayOfWeek
// 地址：0x414f15c8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDate::dayOfWeek() const */

int __thiscall QDate::dayOfWeek(QDate *this)

{
  int iVar1;
  uint uVar2;
  int extraout_r2;
  int extraout_r2_00;

  iVar1 = FUN_414f5570();
  if (iVar1 == 0) {
    uVar2 = *(uint *)this;
    iVar1 = *(int *)(this + 4);
    if (iVar1 < 0) {
      __aeabi_ldivmod(uVar2 + 1,iVar1 + (uint)(0xfffffffe < uVar2),7,0);
      iVar1 = extraout_r2_00 + 7;
    }
    else {
      __aeabi_ldivmod(uVar2,iVar1,7,0);
      iVar1 = extraout_r2 + 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
