// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000127e8
// 地址：0x127e8
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

undefined4 FUN_000127e8(undefined1 param_1,int *param_2)

{
  if ((undefined1 *)*param_2 < (undefined1 *)param_2[1]) {
    *(undefined1 *)*param_2 = param_1;
  }
  *param_2 = *param_2 + 1;
  return 0;
}
