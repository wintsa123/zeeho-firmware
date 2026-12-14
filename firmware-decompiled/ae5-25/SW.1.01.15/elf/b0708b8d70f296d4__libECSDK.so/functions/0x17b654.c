// 功能：实现 get：查询、读取或获取所需数据；调用 Json::Value::get、find、Value，根据条件分支处理，返回处理结果。
// 名称：get
// 地址：0x17b654
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::get(char const*, char const*, Json::Value const&) const */

char * Json::Value::get(char *param_1,char *param_2,Value *param_3)

{
  Value *pVVar1;
  char *in_r3;
  Value *in_stack_00000000;

  pVVar1 = (Value *)find((Value *)param_2,(char *)param_3,in_r3);
  if (pVVar1 != (Value *)0x0) {
    in_stack_00000000 = pVVar1;
  }
  Value((Value *)param_1,in_stack_00000000);
  return param_1;
}
