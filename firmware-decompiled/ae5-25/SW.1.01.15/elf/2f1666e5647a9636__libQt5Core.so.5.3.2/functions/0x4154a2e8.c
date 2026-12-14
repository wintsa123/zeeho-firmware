// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41549306，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4154a2e8
// 地址：0x4154a2e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4154a2e8(int param_1,uint param_2)

{
  undefined4 uVar1;

  *(uint *)(param_1 + 0xc) = param_2;
  if (*(uint *)(param_1 + 8) < param_2) {
    uVar1 = FUN_41549306(0x6ead);
    return uVar1;
  }
  return 0;
}
