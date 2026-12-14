// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000745d8，操作全局量 DAT_000c0ef0，读写参数对象字段，返回处理结果。
// 名称：FUN_000461a2
// 地址：0x461a2
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000461a2(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  *(undefined4 *)(*param_1 + 0x24) = 1;
  uVar1 = FUN_000745d8(&DAT_000c0ef0,*(undefined4 *)(*param_1 + 4),param_1[1],param_1[2],*param_1,
                       param_2,param_3);
  return uVar1;
}
