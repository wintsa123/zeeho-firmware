// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d16bb0、FUN_ram_02e6869e，使用字符串 "Group %3d, reg %2d = 0x%04X (%d) "，并访问全局量 DAT_ram_9c150000，包含循环遍历。
// 名称：FUN_ram_02d19466
// 地址：0x2d19466
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d19466(int param_1)

{
  int iVar1;
  int iVar2;
  int local_1c;

  local_1c = 0;
  FUN_ram_02d16bb0(param_1 + 5,&local_1c);
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 1;
    FUN_ram_02e6869e("Group %3d, reg %2d = 0x%04X (%d)\n",local_1c,iVar1,
                     *(undefined4 *)(&DAT_ram_9c150000 + (iVar1 + local_1c * 0x20) * 4),
                     *(undefined4 *)(&DAT_ram_9c150000 + (iVar1 + local_1c * 0x20) * 4));
    iVar1 = iVar2;
  } while (iVar2 != 0x20);
  return 0;
}
