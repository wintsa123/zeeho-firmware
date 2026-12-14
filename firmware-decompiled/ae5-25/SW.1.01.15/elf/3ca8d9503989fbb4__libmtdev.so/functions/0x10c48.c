// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ioctl、__errno_location，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00010c48
// 地址：0x10c48
// 组件：libmtdev.so
// 反编译器：Ghidra 12.2

uint FUN_00010c48(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;

  do {
    uVar2 = ioctl(param_3,param_2 + 0x40U | 0x80184500,param_1);
    if (uVar2 != 0xffffffff) {
      return ~uVar2 >> 0x1f;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  return 0;
}
