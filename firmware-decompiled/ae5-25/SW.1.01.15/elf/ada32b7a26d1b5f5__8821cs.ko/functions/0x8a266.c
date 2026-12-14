// 功能：实现 proc_get_country_code：查询、读取或获取所需数据；调用 dump_cur_country，读写参数对象字段。
// 名称：proc_get_country_code
// 地址：0x8a266
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
proc_get_country_code(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  dump_cur_country(param_1,*(int *)(iVar1 + 0x14) + 0x670,param_3,iVar1,param_4);
  return 0;
}
