// 功能：初始化 summary 缓存：按每块 chunk 数与 chunk 字节数计算可存 summary 条目数（保留每 chunk 前 16 字节头），分配两块等长缓冲分别存当前 summary 与备份，清零后返回 1，分配失败释放并返回 0。
// 名称：yaffs_summary_init
// 地址：0xc04f9f4c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_summary_init(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  iVar1 = __udivsi3(iVar3 * 0xc + *(int *)(param_1 + 0xc0) + -1,*(int *)(param_1 + 0xc0) + -0x10);
  iVar3 = iVar3 - iVar1;
  *(int *)(param_1 + 0xe2c) = iVar3;
  iVar3 = iVar3 * 0xc;
  uVar2 = __kmalloc(iVar3,0x2400040);
  *(undefined4 *)(param_1 + 0xe30) = uVar2;
  iVar1 = __kmalloc(iVar3,0x2400040);
  *(int *)(param_1 + 0xda0) = iVar1;
  if (*(int *)(param_1 + 0xe30) == 0 || iVar1 == 0) {
    yaffs_summary_deinit(param_1);
    return 0;
  }
  if (*(int *)(param_1 + 0xe2c) * 0xc == 0) {
    return 1;
  }
  __memzero(*(int *)(param_1 + 0xe30));
  return 1;
}
