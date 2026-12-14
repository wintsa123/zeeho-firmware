// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001b800c
// 地址：0x1b800c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 FUN_001b800c(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;

  if (*(int *)(param_1 + 0x70) == *(int *)(param_1 + 0x6c)) {
    uVar1 = 0;
  }
  else {
    puVar2 = *(undefined1 **)(param_1 + 0x70);
    *(undefined1 **)(param_1 + 0x70) = puVar2 + 1;
    uVar1 = *puVar2;
  }
  return uVar1;
}
