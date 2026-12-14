// 功能：实现 gcoOS_Read：查询、读取或获取所需数据；调用 fread，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：gcoOS_Read
// 地址：0x35cf8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_Read(undefined4 param_1,FILE *param_2,size_t param_3,void *param_4,size_t *param_5)

{
  size_t sVar1;

  sVar1 = fread(param_4,1,param_3,param_2);
  if (param_5 != (size_t *)0x0) {
    *param_5 = sVar1;
  }
  return 0;
}
