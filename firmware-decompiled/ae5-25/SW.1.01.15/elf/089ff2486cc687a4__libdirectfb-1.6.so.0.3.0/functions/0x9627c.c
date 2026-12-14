// 功能：实现 gGetDriverInfo：查询、读取或获取所需数据；调用 builtin_strncpy，使用字符串 "Soft"，读写参数对象字段。
// 名称：gGetDriverInfo
// 地址：0x9627c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void gGetDriverInfo(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 7;
  builtin_strncpy((char *)(param_1 + 2),"Soft",4);
  builtin_strncpy((char *)(param_1 + 3),"ware",4);
  builtin_strncpy((char *)(param_1 + 4)," Dri",4);
  builtin_strncpy((char *)(param_1 + 5),"ver",4);
  builtin_strncpy((char *)(param_1 + 0xc),"dire",4);
  builtin_strncpy((char *)(param_1 + 0xd),"ctfb",4);
  *(char *)(param_1 + 0xf) = '\0';
  builtin_strncpy((char *)(param_1 + 0xe),".org",4);
  return;
}
