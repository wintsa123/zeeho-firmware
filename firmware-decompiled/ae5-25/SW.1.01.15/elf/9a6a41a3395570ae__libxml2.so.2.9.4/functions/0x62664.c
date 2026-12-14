// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlRaiseError，读写参数对象字段。
// 名称：FUN_00062664
// 地址：0x62664
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00062664(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
  __xmlRaiseError(0,0,0,0,*(undefined4 *)(param_1 + 0x74),0x18,param_2,2,0,0,0,0,0,0,0,param_3,
                  param_4);
  return;
}
