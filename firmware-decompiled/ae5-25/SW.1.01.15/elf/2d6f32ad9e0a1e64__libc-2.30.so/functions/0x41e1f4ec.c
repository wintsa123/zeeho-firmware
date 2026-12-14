// 功能：实现 getrpcport：处理相关业务逻辑；调用 FUN_41e27ab0、pmap_getport，根据条件分支处理，返回处理结果。
// 名称：getrpcport
// 地址：0x41e1f4ec
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int getrpcport(char *__host,u_long __prognum,u_long __versnum,u_int __proto)

{
  u_short uVar1;
  int iVar2;
  sockaddr_in sStack_28;

  iVar2 = FUN_41e27ab0(__host,&sStack_28);
  if (iVar2 == 0) {
    uVar1 = pmap_getport(&sStack_28,__prognum,__versnum,__proto);
    return (uint)uVar1;
  }
  return 0;
}
