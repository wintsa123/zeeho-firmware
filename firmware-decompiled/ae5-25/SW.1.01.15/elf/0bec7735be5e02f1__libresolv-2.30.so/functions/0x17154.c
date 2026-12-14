// 功能：实现 ns_name_compress：转换、编码或序列化数据；调用 ns_name_pton、ns_name_pack，根据条件分支处理，返回处理结果。
// 名称：ns_name_compress
// 地址：0x17154
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

int ns_name_compress(char *param_1,u_char *param_2,size_t param_3,u_char **param_4,u_char **param_5)

{
  int iVar1;
  u_char auStack_118 [260];

  iVar1 = ns_name_pton(param_1,auStack_118,0xff);
  if (iVar1 != -1) {
    iVar1 = ns_name_pack(auStack_118,param_2,param_3,param_4,param_5);
  }
  return iVar1;
}
