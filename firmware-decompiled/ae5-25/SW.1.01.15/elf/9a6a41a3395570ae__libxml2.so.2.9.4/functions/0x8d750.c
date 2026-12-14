// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008c8a4、FUN_0008d61c，读写参数对象字段。
// 名称：FUN_0008d750
// 地址：0x8d750
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0008d750(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;

  uVar1 = FUN_0008c8a4(param_1 + 0x50,param_3);
  FUN_0008d61c(param_1,param_2 + 0x18,param_3,uVar1,param_4,param_5);
  return;
}
