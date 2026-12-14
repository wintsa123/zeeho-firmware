// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00042048，使用字符串 "ssl/statem/extensions.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003bb98
// 地址：0x3bb98
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003bb98(int param_1)

{
  undefined4 uVar1;

  if (((*(int *)(param_1 + 0x1c) == 0) && (*(int *)(param_1 + 0x8c) != 0)) &&
     (-((int)((**(uint **)(param_1 + 0x7c) ^ 0x200) << 0x16) >> 0x1f) !=
      (~*(uint *)(*(int *)(param_1 + 0x474) + 0x158) & 1))) {
    FUN_00042048(param_1,0x28,0x1e6,0x68,"ssl/statem/extensions.c",0x49c);
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
