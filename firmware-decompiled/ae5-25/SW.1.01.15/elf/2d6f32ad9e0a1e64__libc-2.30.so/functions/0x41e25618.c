// 功能：功能未能确认；可见对 geteuid、host2netname 的调用。
// 名称：getnetname
// 地址：0x41e25618
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int getnetname(char *param_1)

{
  __uid_t _Var1;
  int iVar2;

  _Var1 = geteuid();
  if (_Var1 == 0) {
    iVar2 = host2netname(param_1,(char *)0x0,(char *)0x0);
    return iVar2;
  }
  iVar2 = user2netname(param_1,_Var1,(char *)0x0);
  return iVar2;
}
