// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d7bbc、FUN_415155e0，读写参数对象字段，返回处理结果。
// 名称：FUN_415a7daa
// 地址：0x415a7daa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415a7daa(int param_1)

{
  FUN_414d7bbc(param_1 + 0xc);
  FUN_415155e0(param_1 + 8);
  FUN_414d7bbc(param_1 + 4);
  FUN_414d7bbc(param_1);
  return param_1;
}
