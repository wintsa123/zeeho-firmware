// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097786、FUN_0008a950、FUN_000974c8，使用字符串 "MEMGETBADBLOCK"，并访问全局量 DAT_000d9a58，根据条件分支处理。
// 名称：FUN_00075f70
// 地址：0x75f70
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00075f70(uint param_1,int param_2,uint param_3)

{
  int iVar1;
  uint local_28;
  int local_24;
  uint uStack_20;

  local_28 = param_1;
  local_24 = param_2;
  uStack_20 = param_3;
  for (; param_3 < *(uint *)(param_2 + 8); param_3 = param_3 + *(int *)(param_2 + 0xc)) {
    local_24 = 0;
    local_28 = param_3;
    iVar1 = FUN_00097786(param_1,0x40084d0b,&local_28,"MEMGETBADBLOCK");
    if (iVar1 == 0) {
      return param_3;
    }
    if (*(char *)(DAT_000d9a58 + 4) != 'd') {
      FUN_0008a950("Skipping bad block at 0x%08x\n",param_3);
    }
  }
  if (*(char *)(DAT_000d9a58 + 4) != 'd') {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("not enough space in MTD device");
  }
  return param_3;
}
