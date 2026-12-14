// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d528fe、FUN_ram_02e6869e、FUN_ram_02d54e1e、FUN_ram_02d58c32、FUN_ram_02d5541e，使用字符串 "[SS] WARNING!!!! pPGC is NULL. "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d63126
// 地址：0x2d63126
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d63126(undefined4 param_1,uint param_2)

{
  int iVar1;

  iVar1 = FUN_ram_02d528fe();
  if (iVar1 == 0) {
    FUN_ram_02e6869e("[SS] WARNING!!!! pPGC is NULL.\n");
  }
  else if (((param_2 < 8) && (*(short *)(iVar1 + param_2 * 2 + 0xc) < 0)) &&
          (iVar1 = FUN_ram_02d54e1e(param_2), iVar1 == 0)) {
    FUN_ram_02d58c32(param_2 & 0xff);
    FUN_ram_02d5541e(param_2);
    return 0;
  }
  return 0xffffffff;
}
