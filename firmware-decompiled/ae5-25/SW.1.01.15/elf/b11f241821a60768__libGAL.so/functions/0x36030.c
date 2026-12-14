// 功能：实现 gcoOS_GetCwd：查询、读取或获取所需数据；调用 getcwd，返回处理结果。
// 名称：gcoOS_GetCwd
// 地址：0x36030
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_GetCwd(undefined4 param_1,size_t param_2,char *param_3)

{
  getcwd(param_3,param_2);
  return 0xfffffff3;
}
