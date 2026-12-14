// 功能：实现 applicationVersion：处理相关业务逻辑；调用 QCoreApplication::applicationVersion、FUN_415997fc、FUN_414d5462，返回处理结果。
// 名称：applicationVersion
// 地址：0x4159a028
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::applicationVersion() */

QCoreApplication * __thiscall QCoreApplication::applicationVersion(QCoreApplication *this)

{
  int iVar1;

  iVar1 = FUN_415997fc();
  *(undefined4 *)this = *(undefined4 *)(iVar1 + 0xc);
  FUN_414d5462();
  return this;
}
