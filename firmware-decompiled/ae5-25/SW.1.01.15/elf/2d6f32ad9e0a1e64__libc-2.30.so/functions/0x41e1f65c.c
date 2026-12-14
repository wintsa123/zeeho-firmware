// 功能：实现 pmap_unset：处理相关业务逻辑；调用 FUN_41e1f518、clntudp_bufcreate，根据条件分支处理，返回处理结果。
// 名称：pmap_unset
// 地址：0x41e1f65c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t pmap_unset(u_long __program,u_long __vers)

{
  int iVar1;
  CLIENT *pCVar2;
  int local_40;
  bool_t local_3c;
  sockaddr_in sStack_38;
  u_long local_28;
  u_long uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  local_40 = -1;
  iVar1 = FUN_41e1f518(&sStack_38);
  if (iVar1 != 0) {
    pCVar2 = clntudp_bufcreate(&sStack_38,100000,2,(timeval)0x5,&local_40,400,400);
    if (pCVar2 != (CLIENT *)0x0) {
      local_20 = 0;
      uStack_1c = 0;
      local_28 = __program;
      uStack_24 = __vers;
      (*pCVar2->cl_ops->cl_call)
                (pCVar2,2,xdr_pmap + 1,(caddr_t)&local_28,xdr_bool + 1,(caddr_t)&local_3c,
                 (timeval)0x3c);
      (*pCVar2->cl_ops->cl_destroy)(pCVar2);
      return local_3c;
    }
  }
  return 0;
}
