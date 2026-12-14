// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008ec00，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0008ba98
// 地址：0x8ba98
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008ba98(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0008ec00();
  iVar2 = param_1 + iVar1;
  if (*(char *)(param_1 + iVar1) == '\0') {
    iVar2 = 0;
  }
  return iVar2;
}
