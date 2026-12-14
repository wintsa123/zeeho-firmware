// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009e662、FUN_000986b4，根据条件分支处理，返回处理结果。
// 名称：FUN_0009c074
// 地址：0x9c074
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009c074(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;

  iVar1 = FUN_0009e662();
  uVar3 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_000986b4();
    *piVar2 = iVar1;
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
