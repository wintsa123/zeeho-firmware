// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_MulDiv，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002a778
// 地址：0x2a778
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a778(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x1ec);
  if (iVar5 == 0) {
    return 6;
  }
  iVar2 = *(int *)(iVar5 + 0x20);
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      while (iVar4 = *(int *)(iVar5 + 0x1c) + iVar3 * 0x14,
            *(int *)(*(int *)(iVar5 + 0x1c) + iVar3 * 0x14) == param_3) {
        iVar1 = *(int *)(iVar4 + 4);
        if (param_2 < iVar1) {
          *param_4 = *(int *)(iVar4 + 8);
          break;
        }
        if (param_2 <= *(int *)(iVar4 + 0xc)) {
          iVar1 = FT_MulDiv(param_2 - iVar1,*(int *)(iVar4 + 0x10) - *(int *)(iVar4 + 8),
                            *(int *)(iVar4 + 0xc) - iVar1);
          iVar2 = *(int *)(iVar5 + 0x20);
          *param_4 = *(int *)(iVar4 + 8) + iVar1;
          break;
        }
        iVar3 = iVar3 + 1;
        *param_4 = *(int *)(iVar4 + 0x10);
        if (iVar2 <= iVar3) {
          return 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  return 0;
}
