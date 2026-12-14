// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b248，操作全局量 DAT_000d9a80，根据条件分支处理，返回处理结果。
// 名称：FUN_00020af0
// 地址：0x20af0
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00020af0(uint param_1)

{
  uint uVar1;

  uVar1 = *(int *)(DAT_000d9a80 + 4) - 1;
  if (param_1 < uVar1) {
    param_1 = FUN_0008b248(param_1,10,(*(int *)(DAT_000d9a80 + 4) - param_1) + -1);
    if (param_1 == 0) {
      param_1 = uVar1;
    }
    else {
    }
  }
  return param_1;
}
