// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00097996
// 地址：0x97996
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00097996(int param_1,int param_2)

{
  int iVar1;

  for (; param_2 != 0; param_2 = param_2 + -1) {
    iVar1 = FUN_0008b934(param_1);
    param_1 = param_1 + iVar1 + 1;
  }
  return param_1;
}
