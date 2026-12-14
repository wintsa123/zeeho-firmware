// 功能：格式化 YAFFS 设备：调用 yaffs_guts_ll_init 完成底层初始化后遍历所有块，查询块状态并对非空闲(非 9)块执行擦除，返回是否成功。
// 名称：yaffs_guts_format_dev
// 地址：0xc04f4f10
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_guts_format_dev(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iStack_18;
  undefined1 auStack_14 [4];

  iVar1 = yaffs_guts_ll_init();
  if ((iVar1 == 1) && (*(int *)(param_1 + 0xe4) == 0)) {
    uVar4 = 1;
    uVar2 = *(uint *)(param_1 + 0xf4);
    if (*(uint *)(param_1 + 0xf4) <= *(uint *)(param_1 + 0xf8)) {
      do {
        yaffs_query_init_block_state(param_1,uVar2,&iStack_18,auStack_14);
        uVar3 = uVar2 + 1;
        if (iStack_18 != 9) {
          yaffs_erase_block(param_1,uVar2);
        }
        uVar2 = uVar3;
      } while (uVar3 <= *(uint *)(param_1 + 0xf8));
      return 1;
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
