// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00015138、memcmp，使用字符串 "ATTACH"，并访问全局量 DAT_00020567，根据条件分支处理。
// 名称：FUN_00015310
// 地址：0x15310
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000152d4) */

int FUN_00015310(undefined4 param_1)

{
  int iVar1;
  int local_20;
  undefined1 auStack_1c [16];

  local_20 = 10;
  iVar1 = FUN_00015138(param_1,"ATTACH",6,auStack_1c,&local_20,0);
  if (-1 < iVar1) {
    if (local_20 == 3) {
      iVar1 = memcmp(auStack_1c,&DAT_00020567,3);
      iVar1 = -(uint)(iVar1 != 0);
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}
