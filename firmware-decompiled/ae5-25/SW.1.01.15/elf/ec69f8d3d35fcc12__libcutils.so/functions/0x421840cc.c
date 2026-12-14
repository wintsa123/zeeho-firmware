// 功能：实现 str_parms_get_str：查询、读取或获取所需数据；调用 hashmapGet、strlcpy，根据条件分支处理。
// 名称：str_parms_get_str
// 地址：0x421840cc
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

undefined4
str_parms_get_str(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = hashmapGet(*param_1);
  if (iVar2 == 0) {
    return 0xfffffffe;
  }
  uVar1 = strlcpy(param_3,iVar2,param_4,param_4);
  return uVar1;
}
