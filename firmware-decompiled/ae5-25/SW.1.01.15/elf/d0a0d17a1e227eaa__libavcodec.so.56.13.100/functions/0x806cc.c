// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x80000。
// 名称：FUN_000806cc
// 地址：0x806cc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000806cc(int param_1,int param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *local_38;
  int local_30;

  iVar4 = param_1 + -1;
  if (iVar4 < 1) {
    iVar7 = 0;
    piVar6 = (int *)(param_2 + param_1 * 4);
  }
  else {
    piVar3 = (int *)(param_3 + -4);
    piVar6 = (int *)(param_2 + param_1 * 4);
    local_38 = (int *)(param_3 + param_1 * 4);
    uVar5 = 0;
    do {
      piVar3 = piVar3 + 1;
      uVar5 = uVar5 + 1;
      lVar1 = (longlong)*piVar3 * (longlong)*piVar6 + 0x80000;
      local_38 = local_38 + -1;
      lVar2 = (longlong)*local_38 * (longlong)*piVar6 + 0x80000;
      *local_38 = ((uint)lVar1 >> 0x14 | (int)((ulonglong)lVar1 >> 0x20) << 0xc) + *local_38;
      *piVar3 = *piVar3 + ((uint)lVar2 >> 0x14 | (int)((ulonglong)lVar2 >> 0x20) << 0xc);
    } while ((int)uVar5 < (int)(~uVar5 + param_1));
    uVar5 = param_1 - 2U >> 1;
    iVar7 = uVar5 + 1;
    iVar4 = (iVar4 - uVar5) + -1;
  }
  local_30 = param_1 * 4;
  if (iVar7 == iVar4) {
    iVar4 = *(int *)(param_3 + iVar7 * 4);
    lVar1 = (longlong)iVar4 * (longlong)*piVar6 + 0x80000;
    *(uint *)(param_3 + iVar7 * 4) =
         ((uint)lVar1 >> 0x14 | (int)((ulonglong)lVar1 >> 0x20) << 0xc) + iVar4;
  }
  *(int *)(param_3 + local_30) = *piVar6;
  return;
}
