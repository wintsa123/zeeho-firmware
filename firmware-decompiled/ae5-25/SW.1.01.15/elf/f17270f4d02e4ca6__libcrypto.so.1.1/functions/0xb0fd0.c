// 功能：功能未能确认。
// 名称：DSO_flags
// 地址：0xb0fd0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int DSO_flags(DSO *dso)

{
  int iVar1;

  iVar1 = 0;
  if (dso != (DSO *)0x0) {
    iVar1 = dso->flags;
  }
  return iVar1;
}
