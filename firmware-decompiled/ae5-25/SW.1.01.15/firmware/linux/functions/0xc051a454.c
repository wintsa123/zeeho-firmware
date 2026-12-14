// 功能：为请求克隆复制源请求的 bio 链：逐个 bio_clone_fast 并按回调替换 bio，挂到目标请求上，同时复制请求标志、数据长度和完成回调，失败时回滚已克隆 bio。
// 名称：blk_rq_prep_clone
// 地址：0xc051a454
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
blk_rq_prep_clone(int param_1,int param_2,int param_3,int *param_4,code *param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;

  piVar3 = param_4;
  if (param_3 == 0) {
    piVar3 = (int *)&DAT_c0847adc;
    param_3 = _DAT_c0847adc;
  }
  piVar6 = *(int **)(param_2 + 0x40);
  piVar7 = param_4;
  while( true ) {
    if (piVar6 == (int *)0x0) {
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
      uVar4 = *(uint *)(param_1 + 0x2c) & 0x1fffffff;
      *(uint *)(param_1 + 0x2c) = uVar4;
      *(uint *)(param_1 + 0x2c) = *(uint *)(param_2 + 0x2c) & 0xe0000000 | uVar4;
      *(uint *)(param_1 + 0x28) =
           *(uint *)(param_2 + 0x28) & 0x3ff | *(uint *)(param_1 + 0x28) | 0x4000;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
      uVar5 = *(undefined4 *)(param_2 + 0x3c);
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
      *(undefined4 *)(param_1 + 0x3c) = uVar5;
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0x34);
      *(undefined2 *)(param_1 + 0x90) = *(undefined2 *)(param_2 + 0x90);
      *(undefined2 *)(param_1 + 0x92) = *(undefined2 *)(param_2 + 0x92);
      *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_2 + 0xb8);
      return 0;
    }
    iVar1 = bio_clone_fast(piVar6,param_4,param_3,piVar3,piVar7);
    if (iVar1 == 0) goto LAB_c051a51a;
    if ((param_5 != (code *)0x0) && (iVar2 = (*param_5)(iVar1,piVar6,param_6), iVar2 != 0)) break;
    if (*(int *)(param_1 + 0x40) == 0) {
      *(int *)(param_1 + 0x40) = iVar1;
      *(int *)(param_1 + 0x44) = iVar1;
      piVar6 = (int *)*piVar6;
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = *(int **)(param_1 + 0x44);
      *piVar3 = iVar1;
      *(int *)(param_1 + 0x44) = iVar1;
      piVar6 = (int *)*piVar6;
    }
  }
  bio_put(iVar1);
LAB_c051a51a:
  while (*(undefined4 **)(param_1 + 0x40) != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x40) = **(undefined4 **)(param_1 + 0x40);
    bio_put();
  }
  return 0xfffffff4;
}
