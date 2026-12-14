// 功能：实现 getComment[abi:cxx11]：查询、读取或获取所需数据；调用 Json::Value::getComment_abi_cxx11_、hasComment、FUN_00178ce4、strlen，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：getComment[abi:cxx11]
// 地址：0x17a9f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::getComment[abi:cxx11](Json::CommentPlacement) const */

int * Json::Value::getComment_abi_cxx11_(int *param_1,Value *param_2,int param_3)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  char *__s;

  iVar1 = hasComment(param_2,param_3);
  if (iVar1 == 0) {
    *param_1 = (int)(param_1 + 2);
    FUN_00178ce4(param_1,"");
    return param_1;
  }
  __s = *(char **)(*(int *)(param_2 + 0xc) + param_3 * 4);
  pcVar3 = (char *)0xffffffff;
  *param_1 = (int)(param_1 + 2);
  if (__s != (char *)0x0) {
    sVar2 = strlen(__s);
    pcVar3 = __s + sVar2;
  }
  FUN_00178ce4(param_1,__s,pcVar3);
  return param_1;
}
