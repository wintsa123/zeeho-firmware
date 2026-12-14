// 功能：初始化 IOMMU 分配池：按 page_shift 用 __udivsi3 计算页数、分配并清零位图、初始化自旋锁与空闲链表，设置边界/对齐/粒度等参数，参数非法时 software_udf 报错。
// 名称：iommu_tbl_pool_init
// 地址：0xc0543e3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void iommu_tbl_pool_init(int param_1,int param_2,uint param_3,uint param_4,char param_5,uint param_6
                        ,char param_7)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  if (DAT_c084810c == '\0') {
    DAT_c084810c = '\x01';
    DAT_c081d19c = 0;
  }
  if (param_6 == 0) {
    param_6 = 0x10;
    *(undefined4 *)(param_1 + 8) = 0x10;
  }
  else {
    *(uint *)(param_1 + 8) = param_6;
    if (0x10 < param_6) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc0543eb6);
      (*pcVar1)();
    }
  }
  *(uint *)(param_1 + 4) = param_3;
  *(uint *)(param_1 + 0xc) = param_4;
  if (param_7 == '\0') {
    uVar5 = param_4;
    if (param_5 != '\0') {
      uVar5 = *(uint *)(param_1 + 0xd4) | 1;
      *(uint *)(param_1 + 0xd4) = uVar5;
      iVar2 = __udivsi3((uint)(param_2 * 3) >> 2,param_6,param_3,uVar5,param_4);
      *(int *)(param_1 + 0x10) = iVar2;
      goto LAB_c0543e78;
    }
  }
  else {
    uVar5 = *(uint *)(param_1 + 0xd4);
    param_3 = uVar5 | 2;
    *(uint *)(param_1 + 0xd4) = param_3;
    if (param_5 != '\0') {
      *(uint *)(param_1 + 0xd4) = uVar5 | 3;
      iVar2 = __udivsi3((uint)(param_2 * 3) >> 2,param_6,param_3,uVar5 | 3,param_4);
      *(int *)(param_1 + 0x10) = iVar2;
      goto LAB_c0543e78;
    }
  }
  iVar2 = __udivsi3(param_2,param_6,param_3,uVar5,param_4);
  *(int *)(param_1 + 0x10) = iVar2;
LAB_c0543e78:
  uVar5 = 0;
  iVar4 = 0;
  iVar3 = param_1;
  do {
    uVar5 = uVar5 + 1;
    *(int *)(iVar3 + 0x14) = iVar4;
    *(int *)(iVar3 + 0x1c) = iVar4;
    iVar4 = iVar4 + iVar2;
    *(int *)(iVar3 + 0x18) = iVar4 + -1;
    iVar3 = iVar3 + 0xc;
  } while (uVar5 < param_6);
  if (param_6 == 0) {
    param_6 = 1;
  }
  if (param_5 != '\0') {
    *(uint *)(param_1 + 0xd8) = iVar2 * param_6;
    *(int *)(param_1 + 0xdc) = param_2;
    *(uint *)(param_1 + 0xe0) = iVar2 * param_6;
  }
  return;
}
