// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000989e6，根据条件分支处理，返回处理结果。
// 名称：FUN_000957dc
// 地址：0x957dc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000957dc(void)

{
  int iVar1;
  undefined4 local_140 [79];

  iVar1 = FUN_000989e6(local_140);
  if (iVar1 < 0) {
    local_140[0] = 0;
  }
  return local_140[0];
}
