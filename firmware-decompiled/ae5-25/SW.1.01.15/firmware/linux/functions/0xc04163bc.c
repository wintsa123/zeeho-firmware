// 功能：chunkmem mmap 回调：在池表中定位映射地址，读取分配标志并设置 VMA 权限后调用 remap_pfn_range
// 名称：chunkmem_mmap
// 地址：0xc04163bc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 chunkmem_mmap(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  piVar1 = _DAT_c08362c4;
  if (*(int *)(_DAT_c08362c8 + 0x28) == 0) {
    return 0xffffffff;
  }
  param_2[10] = param_2[10] | 0x4044000;
  iVar3 = *piVar1;
  do {
    if (iVar3 == 0) {
LAB_c0416466:
      printk(&DAT_c074aa84,"chunkmem_mmap");
      return 0xfffffff2;
    }
    uVar4 = param_2[0x13] * 0x1000 - iVar3;
    if (uVar4 < (uint)piVar1[1]) {
      iVar3 = piVar1[2] + uVar4;
      if (iVar3 != 0) {
        iVar2 = dlGetFlags(iVar3);
        if (iVar2 == -1) {
          printk(&DAT_c074aaa4,"chunkmem_mmap",iVar3);
          return 0xfffffff2;
        }
        if (iVar2 << 0x1f < 0) {
          uVar4 = param_2[9];
        }
        else {
          uVar4 = param_2[9] & 0xffffffc3U | 4;
        }
        printk(&DAT_c074aac8,iVar3,iVar2,uVar4);
        iVar3 = remap_pfn_range(param_2,*param_2,param_2[0x13],param_2[1] - *param_2,uVar4);
        if (iVar3 == 0) {
          return 0;
        }
        return 0xfffffff5;
      }
      goto LAB_c0416466;
    }
    piVar1 = piVar1 + 4;
    iVar3 = *piVar1;
  } while( true );
}
