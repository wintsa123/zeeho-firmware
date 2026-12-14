// 功能：为散列表分配存储空间并初始化 scatterlist 表项：调用 __sg_alloc_table 按条目数申请连续内存或分页链，失败时遍历释放已分配页并清零表头指针。
// 名称：sg_alloc_table
// 地址：0xc0538314
// 组件：Linux
// 反编译器：Ghidra 12.2

int sg_alloc_table(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  iVar2 = __sg_alloc_table(param_1,param_2,0x100,0,param_3,0xc0537ee5);
  if ((iVar2 != 0) && (*param_1 != 0)) {
    uVar4 = param_1[2];
    uVar1 = *param_1;
    while (uVar4 != 0) {
      if (uVar4 < 0x101) {
        param_1[2] = 0;
        if (uVar4 == 0x100) {
          uVar3 = 0;
          goto LAB_c0538352;
        }
        kfree(uVar1);
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)(uVar1 + 0xff0);
        param_1[2] = uVar4 - 0xff;
        uVar3 = uVar3 & 0xfffffffc;
LAB_c0538352:
        free_pages(uVar1,0);
      }
      uVar1 = uVar3;
      uVar4 = param_1[2];
    }
    *param_1 = 0;
  }
  return iVar2;
}
