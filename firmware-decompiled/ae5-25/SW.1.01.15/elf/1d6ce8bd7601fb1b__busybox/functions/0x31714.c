// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d9a98、LAB_00031720，根据条件分支处理，读写参数对象字段，使用常量 0xfffffff8。
// 名称：FUN_00031714
// 地址：0x31714
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00031714(uint param_1,uint param_2)

{
  uint uVar1;

  if ((DAT_000d9a98 & 1) != 0) {
LAB_00031720:
    return param_1 + 1;
  }
  if (param_2 == 9) {
    return (param_1 & 0xfffffff8) + 8;
  }
  if (param_2 == 8) {
    uVar1 = 0;
    if (-1 < (int)(param_1 - 1)) {
      uVar1 = param_1 - 1;
    }
    return uVar1;
  }
  uVar1 = 0;
  if (param_2 != 0xd) {
    if ((param_2 & 0xc0) != 0x80) goto LAB_00031720;
    uVar1 = param_1;
  }
  return uVar1;
}
