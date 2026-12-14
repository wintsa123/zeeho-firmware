// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00015e10，读写参数对象字段，返回处理结果。
// 名称：FUN_000156ee
// 地址：0x156ee
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000156ee(undefined4 param_1,int param_2)

{
  FUN_00015e10(param_1,*(undefined4 *)(param_2 + 0xc));
  return param_1;
}
