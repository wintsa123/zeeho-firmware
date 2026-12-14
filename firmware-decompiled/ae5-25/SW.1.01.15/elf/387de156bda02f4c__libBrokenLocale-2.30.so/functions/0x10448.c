// 功能：实现 __ctype_get_mb_cur_max：查询、读取或获取所需数据；调用 nl_langinfo，返回处理结果。
// 名称：__ctype_get_mb_cur_max
// 地址：0x10448
// 组件：libBrokenLocale-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t __ctype_get_mb_cur_max(void)

{
  char *pcVar1;
  size_t local_2c [7];

  pcVar1 = nl_langinfo(0xd);
  local_2c[0] = 1;
  local_2c[1] = 1;
  local_2c[2] = 1;
  local_2c[3] = 2;
  local_2c[4] = 2;
  local_2c[5] = 3;
  local_2c[6] = 4;
  return local_2c[(int)pcVar1];
}
