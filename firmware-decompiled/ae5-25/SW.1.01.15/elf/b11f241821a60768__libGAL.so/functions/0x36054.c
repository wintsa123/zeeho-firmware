// 功能：实现 gcoOS_GetPos：查询、读取或获取所需数据；调用 ftell，读写参数对象字段，返回处理结果。
// 名称：gcoOS_GetPos
// 地址：0x36054
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_GetPos(undefined4 param_1,FILE *param_2,long *param_3)

{
  long lVar1;

  lVar1 = ftell(param_2);
  *param_3 = lVar1;
  return 0;
}
