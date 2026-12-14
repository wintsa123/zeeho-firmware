// 功能：实现 ns_name_uncompress：处理相关业务逻辑；调用 ns_name_unpack、ns_name_ntop，根据条件分支处理，返回处理结果。
// 名称：ns_name_uncompress
// 地址：0x17120
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

int ns_name_uncompress(u_char *param_1,u_char *param_2,u_char *param_3,char *param_4,size_t param_5)

{
  int iVar1;
  int iVar2;
  u_char auStack_110 [256];

  iVar1 = ns_name_unpack(param_1,param_2,param_3,auStack_110,0xff);
  if ((iVar1 == -1) || (iVar2 = ns_name_ntop(auStack_110,param_4,param_5), iVar2 == -1)) {
    iVar1 = -1;
  }
  return iVar1;
}
