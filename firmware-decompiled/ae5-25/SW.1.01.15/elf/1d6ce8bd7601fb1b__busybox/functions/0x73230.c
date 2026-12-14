// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009774c、FUN_00073210，操作全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_00073230
// 地址：0x73230
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00073230(undefined4 param_1)

{
  FUN_0009774c(1,param_1);
  if (*(uint *)(DAT_000d9a80 + 0x10) < 2) {
    return;
  }
  FUN_00073210(param_1);
  return;
}
