// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009bf00、FUN_0008a950，使用字符串 "%u %s "，并访问全局量 DAT_000d9a58，根据条件分支处理。
// 名称：FUN_0005a09c
// 地址：0x5a09c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005a09c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(char *)(DAT_000d9a58 + 1) != 'g') {
    FUN_0009bf00(param_1,param_3);
    return;
  }
  if ((DAT_000d9a98 & 6) == 0) {
    FUN_0008a950(&DAT_000ac06b,param_1);
    return;
  }
  FUN_0008a950("%u %s\n",param_1,param_2);
  return;
}
