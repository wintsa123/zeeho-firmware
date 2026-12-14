// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0031bc88，根据条件分支处理，包含循环遍历。
// 名称：FUN_0031bca8
// 地址：0x31bca8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0031bca8(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = param_1[3];
  if (iVar1 < 1) {
    return;
  }
  iVar4 = *param_1;
  iVar3 = 0;
  do {
    iVar2 = *(int *)(iVar4 + iVar3 * 4);
    while (iVar2 != 0) {
      FUN_0031bc88(param_1,iVar3);
      iVar1 = param_1[3];
      iVar3 = iVar3 + 1;
      if (iVar1 <= iVar3) {
        return;
      }
      iVar4 = *param_1;
      iVar2 = *(int *)(iVar4 + iVar3 * 4);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < iVar1);
  return;
}
