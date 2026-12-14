// 功能：页表遍历的 pgd 层实现：对 [start,end) 按 pud 分块调用 walk_pud_range，处理 hugetlb 与 walk->vma/test 回调，累计返回值，遇到错误或 walk->action 终止时退出。
// 名称：walk_pgd_range
// 地址：0xc048429c
// 组件：Linux
// 反编译器：Ghidra 12.2

int walk_pgd_range(uint param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  uint *puVar6;

  puVar6 = (uint *)(*(int *)(param_3[5] + 0x24) + (param_1 >> 0x15) * 8);
  do {
    pcVar5 = (code *)*param_3;
    uVar4 = param_1 + 0x200000 & 0xffe00000;
    if (param_2 - 1 <= uVar4 - 1) {
      uVar4 = param_2;
    }
    if ((pcVar5 != (code *)0x0) || (param_3[1] != 0)) {
      uVar3 = *puVar6;
      if ((uVar3 == 0) || (param_3[6] == 0)) {
        if (((code *)param_3[2] != (code *)0x0) &&
           (iVar1 = (*(code *)param_3[2])(param_1,uVar4,param_3), iVar1 != 0)) {
          return iVar1;
        }
      }
      else if (pcVar5 == (code *)0x0) {
        pcVar5 = (code *)param_3[1];
        if (pcVar5 != (code *)0x0) goto LAB_c0484308;
      }
      else {
        iVar1 = (*pcVar5)(puVar6,param_1,uVar4,param_3);
        if (iVar1 != 0) {
          return iVar1;
        }
        pcVar5 = (code *)param_3[1];
        if (pcVar5 != (code *)0x0) {
          uVar3 = *puVar6;
LAB_c0484308:
          iVar1 = (uVar3 & 0xfffff000) + 0x7f000000 + ((param_1 & 0x1fffff) >> 0xc) * 4;
          while( true ) {
            uVar3 = param_1 + 0x1000;
            iVar2 = (*pcVar5)(iVar1,param_1,uVar3,param_3);
            if (iVar2 != 0) {
              return iVar2;
            }
            if (uVar4 == uVar3) break;
            pcVar5 = (code *)param_3[1];
            param_1 = uVar3;
            iVar1 = iVar1 + 4;
          }
        }
      }
    }
    if (uVar4 == param_2) {
      return 0;
    }
    puVar6 = puVar6 + 2;
    param_1 = uVar4;
  } while( true );
}
