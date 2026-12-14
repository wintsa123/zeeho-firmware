// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a950、FUN_0007e908，使用字符串 "%s\t= %2lu"。
// 名称：FUN_0007e920
// 地址：0x7e920
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007e920(undefined4 param_1,int param_2)

{
  FUN_0008a950(" %s\t= %2lu",param_1,param_2);
  FUN_0007e908(param_2 != 0);
  return;
}
