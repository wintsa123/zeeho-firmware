// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software_interrupt、FUN_000850cc，操作全局量 LAB_0009ead0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009eac4
// 地址：0x9eac4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009eac4(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint unaff_r7;

  uVar1 = param_1;
  if (param_1 == param_2) {
    param_1 = 0xffffffea;
  }
  else {
    uVar2 = param_3 & 0x80000;
    if (uVar2 != 0) {
      do {
        software_interrupt(0);
      } while (param_1 == 0xfffffff0);
      if (param_1 != 0xffffffda) goto LAB_0009ead0;
    }
    do {
      software_interrupt(0);
    } while (param_1 == 0xfffffff0);
    param_3 = unaff_r7;
    if (uVar2 != 0) {
      param_3 = 1;
      param_2 = 2;
      software_interrupt(0);
      uVar1 = unaff_r7;
    }
  }
LAB_0009ead0:
  FUN_000850cc(param_1,param_2,param_3,uVar1);
  return;
}
