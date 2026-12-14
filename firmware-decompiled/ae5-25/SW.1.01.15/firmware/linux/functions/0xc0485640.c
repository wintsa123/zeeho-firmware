// 功能：在指定 node 查找对齐的空闲内存：在 [start,end) 范围内遍历 memory 区域并扣除 reserved 子区间，按 size/align 搜索（支持 bottom-up/top-down），返回物理起始地址或 0。
// 名称：memblock_find_in_range_node
// 地址：0xc0485640
// 组件：Linux
// 反编译器：Ghidra 12.2

uint memblock_find_in_range_node
               (uint param_1,int param_2,uint param_3,uint param_4,undefined4 param_5,
               undefined4 param_6)

{
  uint uVar1;
  uint uStack_38;
  uint uStack_34;
  int iStack_30;
  int iStack_2c;

  if (param_4 == 0) {
    param_4 = DAT_c0818e54;
  }
  if (param_3 < 0x1000) {
    param_3 = 0x1000;
  }
  if (param_4 < param_3) {
    param_4 = param_3;
  }
  iStack_30 = -1;
  iStack_2c = -1;
  __next_mem_range_rev
            (&iStack_30,param_5,param_6,&DAT_c0818e58,&DAT_c0818e68,&uStack_38,&uStack_34,0);
  if (iStack_2c != -1 || iStack_30 != -1) {
    do {
      if (uStack_34 < param_3) {
        uStack_34 = param_3;
      }
      if (uStack_38 < param_3) {
        uStack_38 = param_3;
      }
      if (param_4 <= uStack_34) {
        uStack_34 = param_4;
      }
      if (param_4 <= uStack_38) {
        uStack_38 = param_4;
      }
      uVar1 = uStack_34 - param_1 & -param_2;
      if ((param_1 <= uStack_34) && (uStack_38 <= uVar1)) {
        return uVar1;
      }
      __next_mem_range_rev
                (&iStack_30,param_5,param_6,&DAT_c0818e58,&DAT_c0818e68,&uStack_38,&uStack_34,0);
    } while (iStack_2c != -1 || iStack_30 != -1);
  }
  return 0;
}
