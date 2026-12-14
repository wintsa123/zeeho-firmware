// 功能：向 mm 插入 VMA：按地址在 mm_rb 检查是否与已有 VMA 重叠，检查 __vm_enough_memory/RLIMIT，设置 vm_prev/vm_next 并调用 vma_link，返回错误或 0。
// 名称：insert_vm_struct
// 地址：0xc047f240
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 insert_vm_struct(int param_1,uint *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 == 0) {
    iVar5 = param_1 + 4;
    iVar7 = iVar4;
  }
  else {
    iVar7 = 0;
    while( true ) {
      if (*param_2 < *(uint *)(iVar4 + -0xc)) {
        if (*(uint *)(iVar4 + -0x10) < param_2[1]) {
          return 0xfffffff4;
        }
        iVar3 = *(int *)(iVar4 + 8);
        iVar5 = iVar4 + 8;
      }
      else {
        iVar3 = *(int *)(iVar4 + 4);
        iVar5 = iVar4 + 4;
        iVar7 = iVar4;
      }
      if (iVar3 == 0) break;
      iVar4 = iVar3;
    }
    if (iVar7 != 0) {
      iVar7 = iVar7 + -0x10;
    }
  }
  if ((int)(param_2[10] << 0xb) < 0) {
    uVar6 = param_2[1] - *param_2 >> 0xc;
    uVar2 = cap_vm_enough_memory(param_1,uVar6);
    iVar3 = __vm_enough_memory(param_1,uVar6,uVar2);
    if (iVar3 != 0) {
      return 0xfffffff4;
    }
  }
  if (param_2[0x12] == 0) {
    if (param_2[0x11] != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc047f2e0);
      (*pcVar1)();
    }
    param_2[0x13] = *param_2 >> 0xc;
  }
  vma_link(param_1,param_2,iVar7,iVar5,iVar4);
  return 0;
}
