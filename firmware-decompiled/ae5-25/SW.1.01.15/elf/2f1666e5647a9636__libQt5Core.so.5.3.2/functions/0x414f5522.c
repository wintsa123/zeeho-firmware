// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_414f5522
// 地址：0x414f5522
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined2 FUN_414f5522(undefined4 *param_1,int param_2)

{
  return *(undefined2 *)
          (*(int *)*param_1 + (param_2 + param_1[1]) * 2 + *(int *)(*(int *)*param_1 + 0xc));
}
