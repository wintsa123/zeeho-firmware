// 功能：实现 config_key_read_int：查询、读取或获取所需数据；调用 config_key_read、strtol，根据条件分支处理，返回处理结果。
// 名称：config_key_read_int
// 地址：0x227ec
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

long config_key_read_int(int param_1,long param_2)

{
  int iVar1;
  char acStack_48 [64];

  if (param_1 == 0) {
    return param_2;
  }
  iVar1 = config_key_read(param_1,acStack_48,0x40);
  if (iVar1 != 0) {
    param_2 = strtol(acStack_48,(char **)0x0,10);
  }
  return param_2;
}
