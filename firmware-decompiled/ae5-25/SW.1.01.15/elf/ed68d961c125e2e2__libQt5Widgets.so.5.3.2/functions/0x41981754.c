// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41982168、FUN_41981f18，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41981754
// 地址：0x41981754
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41981754(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;

  iVar3 = 0;
  while( true ) {
    if (*(int *)(*(int *)(param_1 + 4) + 0xc) - *(int *)(*(int *)(param_1 + 4) + 8) <= iVar3) break;
    puVar1 = (undefined4 *)FUN_41982168(param_1 + 4,iVar3);
    iVar3 = iVar3 + 1;
    *(undefined4 *)*puVar1 = 0;
  }
  for (iVar3 = 1; iVar3 < *(int *)(param_1 + 0xc); iVar3 = iVar3 + 1) {
    fVar4 = (float)FUN_41981f18(param_1,iVar3,0);
    if ((int)(fVar4 - 1.0) <
        *(int *)(*(int *)(param_1 + 4) + 0xc) - *(int *)(*(int *)(param_1 + 4) + 8)) {
      iVar2 = *(int *)(param_1 + 0x10);
      puVar1 = (undefined4 *)FUN_41982168(param_1 + 4);
      uVar5 = FUN_41981f18(param_1,iVar3,iVar2 + -1);
      *(undefined4 *)*puVar1 = uVar5;
    }
  }
  return;
}
