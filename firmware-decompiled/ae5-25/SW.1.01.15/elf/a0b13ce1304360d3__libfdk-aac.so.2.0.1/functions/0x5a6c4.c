// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0005a6c4
// 地址：0x5a6c4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined1 FUN_0005a6c4(int param_1,uint param_2)

{
  undefined1 uVar1;

  if (param_2 < *(byte *)(param_1 + 0x21)) {
    uVar1 = *(undefined1 *)(param_1 + param_2 + 0x22);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
