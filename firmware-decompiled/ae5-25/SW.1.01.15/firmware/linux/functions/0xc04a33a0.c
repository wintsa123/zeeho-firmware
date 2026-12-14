// 功能：按自定义 test 函数插入 inode：以 hashval 入桶并置 I_NEW，若 test 命中已有 inode 则等待并 iput 现有者，成功返回 0。
// 名称：insert_inode_locked4
// 地址：0xc04a33a0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 insert_inode_locked4(int param_1,undefined4 param_2,code *param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;

  piVar2 = DAT_c08009c4;
  iVar7 = *(int *)(param_1 + 0x1c);
  piVar5 = (int *)*DAT_c08009c4;
  while( true ) {
    while( true ) {
      if ((piVar5 == (int *)0x0) || (iVar6 = (int)(piVar5 + -0x1e), iVar6 == 0)) {
        *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 8;
        iVar7 = *piVar2;
        *(int *)(param_1 + 0x78) = iVar7;
        if (iVar7 != 0) {
          *(int *)(iVar7 + 4) = param_1 + 0x78;
        }
        *piVar2 = param_1 + 0x78;
        *(int **)(param_1 + 0x7c) = piVar2;
        return 0;
      }
      if (((piVar5[-0x17] == iVar7) && (iVar3 = (*param_3)(iVar6,param_4), iVar3 != 0)) &&
         ((piVar5[-6] & 0x30U) == 0)) break;
      piVar5 = (int *)*piVar5;
    }
    piVar4 = piVar5 + 0xe;
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    if (piVar5[-6] << 0x1c < 0) {
      out_of_line_wait_on_bit(piVar5 + -6,3,0xc06cd4e1,2);
    }
    if (piVar5[1] != 0) break;
    iput(iVar6);
    piVar5 = (int *)*piVar2;
  }
  iput(iVar6);
  return 0xfffffff0;
}
