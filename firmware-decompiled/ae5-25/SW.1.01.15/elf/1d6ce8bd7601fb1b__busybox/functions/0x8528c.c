// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009e7d4、FUN_000850cc，根据条件分支处理。
// 名称：FUN_0008528c
// 地址：0x8528c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008528c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *local_10;
  int local_c;
  undefined4 uStack_8;

  if (param_1 != (undefined4 *)0x0) {
    uStack_8 = param_3;
    if ((uint)param_1[1] < 1000000) {
      local_10 = (undefined4 *)*param_1;
      local_c = param_1[1] * 1000;
      FUN_0009e7d4(0,&local_10);
    }
    else {
      local_10 = param_1;
      local_c = param_2;
      FUN_000850cc(0xffffffea);
    }
  }
  return;
}
