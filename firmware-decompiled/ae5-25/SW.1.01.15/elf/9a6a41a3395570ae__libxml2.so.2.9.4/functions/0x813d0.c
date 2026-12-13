// 功能：将调用转交给 xmlC14NExecute。
// 名称：xmlC14NDocSaveTo
// 地址：0x813d0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlC14NDocSaveTo(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6)

{
  xmlC14NExecute(param_1,&LAB_00080270_1,param_2,param_3,param_4,param_5,param_6);
  return;
}
