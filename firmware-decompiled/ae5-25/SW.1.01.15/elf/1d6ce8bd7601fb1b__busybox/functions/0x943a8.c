// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000940a0、FUN_00093b04，操作全局量 LAB_000943bc，根据条件分支处理，包含循环遍历。
// 名称：FUN_000943a8
// 地址：0x943a8
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000943a8(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r5;

  iVar2 = *(int *)(param_1 + 0x34);
  if (9999 < iVar2) {
    iVar1 = iVar2 + 0x22;
    if (iVar2 << 0x1f < 0) {
      iVar1 = iVar2 + 0x23;
    }
    *(int *)(param_1 + 0x18) = iVar2 * 9;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x20) + iVar1;
    FUN_000940a0();
    if (-1 < *(int *)(param_1 + 0x18)) goto LAB_000943bc;
  }
  FUN_00093b04(param_1);
LAB_000943bc:
  iVar2 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x34) == iVar2) {
      return unaff_r5;
    }
    if (*(int *)(*(int *)(param_1 + 0x1c) + iVar2 * 4) == 0) break;
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}
