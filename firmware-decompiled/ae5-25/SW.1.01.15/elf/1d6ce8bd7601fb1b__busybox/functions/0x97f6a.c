// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00097f6a
// 地址：0x97f6a
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00097f6a(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = param_1[3];
  if (*param_1 == 0) {
    iVar2 = *(int *)(iVar1 + 8);
    iVar1 = *(int *)(iVar1 + 0xc);
  }
  else {
    if (*param_1 != 1) {
      return -1;
    }
    iVar2 = *(int *)(iVar1 + 0x28);
    iVar1 = *(int *)(iVar1 + 0x2c);
  }
  return (iVar1 - iVar2) + -4;
}
