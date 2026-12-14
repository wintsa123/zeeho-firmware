// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00046d4c、FUN_00020e30，使用字符串 "Immediate connect fail for %s: %s"，读写参数对象字段，返回处理结果。
// 名称：FUN_0001c200
// 地址：0x1c200
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c200(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_110 [256];

  uVar1 = FUN_00046d4c(param_3,auStack_110,0x100);
  FUN_00020e30(param_1,"Immediate connect fail for %s: %s",param_2,uVar1);
  *(undefined4 *)(param_1 + 0x840) = param_3;
  return 7;
}
