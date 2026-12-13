// 功能：功能未能确认；函数体调用了 FUN_415997fc、FUN_414d5462。
// 名称：organizationName
// 地址：0x41599fec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::organizationName() */

QCoreApplication * __thiscall QCoreApplication::organizationName(QCoreApplication *this)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_415997fc();
  *(undefined4 *)this = *puVar1;
  FUN_414d5462();
  return this;
}
