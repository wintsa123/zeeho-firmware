// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00028ec0、FUN_00028f1c，使用字符串 " "，读写参数对象字段。
// 名称：FUN_00029448
// 地址：0x29448
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00029448(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_00028ec0(param_1,"\n",param_2 + 0x14);
  uVar1 = FUN_00028f1c(uVar1," ",param_2 + 0x18);
  FUN_00028f1c(uVar1,"\n",param_2 + 0x1c,param_4);
  return;
}
