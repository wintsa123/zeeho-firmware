// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415493b2、FUN_415492fe，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415498a6
// 地址：0x415498a6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415498a6(int *param_1)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;

  iVar2 = param_1[1];
  if (iVar2 != 0) {
    uVar1 = *(ushort *)(param_1 + 2);
    iVar4 = iVar2 + 4;
    for (uVar3 = 0; uVar3 < uVar1; uVar3 = uVar3 + 1) {
      FUN_415493b2(iVar4);
      iVar4 = iVar4 + 0xc;
    }
    FUN_415492fe(iVar2);
  }
  if (*param_1 != 0) {
    FUN_415492fe();
    *param_1 = 0;
  }
  return;
}
