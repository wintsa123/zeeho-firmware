// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x210、0x909、0x404，返回处理结果。
// 名称：FUN_0002c2e8
// 地址：0x2c2e8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int FUN_0002c2e8(int param_1)

{
  int iVar1;
  int iVar2;

  if ((*(int *)(param_1 + 0x7c) == 0) ||
     (iVar2 = *(int *)(*(int *)(param_1 + 0x7c) + 0x210), iVar2 == 0)) {
    return -1;
  }
  iVar1 = *(int *)(iVar2 + 0x34);
  if (*(int *)(*(int *)(*(int *)(param_1 + 4) + 100) + 0x30) << 0x1d < 0) {
    if (iVar1 == 0x909) {
      iVar1 = 0x404;
    }
    return iVar1;
  }
  if ((*(uint *)(iVar2 + 0x10) & 0x1c8) != 0 && iVar1 == 0x505) {
    iVar1 = 0x909;
  }
  return iVar1;
}
