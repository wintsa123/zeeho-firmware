// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4150a20c、FUN_41586f84、FUN_4158b6ee，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41587cdc
// 地址：0x41587cdc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41587cdc(undefined4 param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  FUN_4150a20c(param_3,*(undefined4 *)(*param_3 + 4));
  iVar3 = *param_3;
  if (*(int *)(iVar3 + 4) != 0) {
    puVar1 = (undefined4 *)FUN_41586f84(iVar3);
    iVar2 = *(int *)(iVar3 + 0xc);
    while ((undefined4 *)(iVar3 + iVar2) != puVar1) {
      puVar1 = puVar1 + -1;
      *puVar1 = 0xffffffff;
    }
  }
  iVar2 = *(int *)(*param_2 + 4);
  for (iVar3 = 0; iVar3 < iVar2; iVar3 = iVar3 + 1) {
    iVar4 = *(int *)(*param_2 + iVar3 * 4 + *(int *)(*param_2 + 0xc));
    FUN_4158b6ee(param_3);
    *(int *)(*param_3 + iVar4 * 4 + *(int *)(*param_3 + 0xc)) = iVar3;
  }
  return;
}
