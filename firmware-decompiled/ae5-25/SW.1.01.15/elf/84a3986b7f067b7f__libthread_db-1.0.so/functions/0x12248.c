// 功能：实现 td_ta_get_stats：查询、读取或获取所需数据；调用 write，使用字符串 "td_ta_get_stats "，并访问全局量 DAT_00025190，根据条件分支处理。
// 名称：td_ta_get_stats
// 地址：0x12248
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

undefined4 td_ta_get_stats(undefined4 *param_1)

{
  undefined4 *puVar1;

  if (DAT_00025190 != 0) {
    write(2,"td_ta_get_stats\n",0x10);
  }
  puVar1 = DAT_0002506c;
  if ((undefined4 **)DAT_0002506c != &DAT_0002506c) {
    do {
      if (param_1 == puVar1) {
        return 0;
      }
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_0002506c);
  }
  return 8;
}
