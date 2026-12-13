// 功能：功能未能确认；函数体调用了 FUN_415997fc、FUN_414d5462。
// 名称：organizationDomain
// 地址：0x4159a000
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::organizationDomain() */

QCoreApplication * __thiscall QCoreApplication::organizationDomain(QCoreApplication *this)

{
  int iVar1;

  iVar1 = FUN_415997fc();
  *(undefined4 *)this = *(undefined4 *)(iVar1 + 4);
  FUN_414d5462();
  return this;
}
