// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlParserAddNodeInfo、FUN_000509aa，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00050de8
// 地址：0x50de8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00050de8(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x34);
  if ((iVar4 != 0) && (*(int *)(param_1 + 0x44) != 0)) {
    iVar2 = *(int *)(param_1 + 0x24);
    piVar1 = *(int **)(param_1 + 0x1c0);
    piVar1[3] = (*(int *)(iVar2 + 0x10) - *(int *)(iVar2 + 0xc)) + *(int *)(iVar2 + 0x24);
    iVar2 = *(int *)(iVar2 + 0x1c);
    *piVar1 = iVar4;
    piVar1[4] = iVar2;
    xmlParserAddNodeInfo();
    if (0 < *(int *)(param_1 + 0x1c4)) {
      iVar2 = *(int *)(param_1 + 0x1c4) + -1;
      *(int *)(param_1 + 0x1c4) = iVar2;
      iVar4 = 0;
      if (iVar2 != 0) {
        iVar4 = *(int *)(param_1 + 0x1cc) + iVar2 * 0x14 + -0x14;
      }
      *(int *)(param_1 + 0x1c0) = iVar4;
    }
  }
  uVar3 = (uint)**(byte **)(*(int *)(param_1 + 0x24) + 0x10);
  if (((uVar3 - 9 < 2) || (uVar3 == 0xd)) || (0x1f < uVar3)) {
    return;
  }
  FUN_000509aa(param_1);
  return;
}
