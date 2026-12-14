// 功能：deadline 合并检查：用 elv_bio_merge_ok 判断 bio 是否可与请求合并，并通过 elv_rb_find 在排序树中查找可合并请求，返回合并类型。
// 名称：deadline_merge
// 地址：0xc052b818
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 deadline_merge(int param_1,int *param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 4);
  if (*(int *)(iVar2 + 0x38) == 0) {
    return 0;
  }
  uVar6 = *(uint *)(param_3 + 0x20) >> 9;
  iVar4 = *(uint *)(param_3 + 0x18) + uVar6;
  iVar5 = *(int *)(param_3 + 0x1c) + (uint)CARRY4(*(uint *)(param_3 + 0x18),uVar6);
  if (*(uint *)(param_3 + 0xc) >> 0x1d == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = 4;
  }
  iVar2 = elv_rb_find(iVar2 + iVar3,iVar3,iVar4,iVar5);
  if (iVar2 != 0) {
    if (iVar5 != *(int *)(iVar2 + 0x3c) || iVar4 != *(int *)(iVar2 + 0x38)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc052b878);
      (*pcVar1)();
    }
    iVar4 = elv_bio_merge_ok(iVar2,param_3);
    if (iVar4 != 0) {
      *param_2 = iVar2;
      return 1;
    }
  }
  return 0;
}
