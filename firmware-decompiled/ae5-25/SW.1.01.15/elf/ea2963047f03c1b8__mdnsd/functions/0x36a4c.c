// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000361e8、FUN_0003ce4c、FUN_0003cd9c、DNSServiceGetProperty、strcmp，使用字符串 "%3d: DNSServiceGetProperty(%s)"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_00036a4c
// 地址：0x36a4c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00036a4c(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_118;
  int local_114;
  undefined4 local_110;
  undefined4 local_10c;
  char acStack_108 [256];

  piVar2 = &local_118;
  local_118 = FUN_000361e8(0xfffefffc);
  iVar1 = FUN_0003ce4c(param_1 + 0x6c,*(undefined4 *)(param_1 + 0x70),acStack_108,0x100);
  if (-1 < iVar1) {
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(1,"%3d: DNSServiceGetProperty(%s)",*(undefined4 *)(param_1 + 8),acStack_108);
    }
    iVar1 = strcmp(acStack_108,"DaemonVersion");
    if (iVar1 == 0) {
      local_114 = iVar1;
      local_110 = FUN_000361e8(4);
      local_10c = FUN_000361e8(0x74c2a4);
      piVar2 = &local_114;
      uVar3 = 0xc;
      goto LAB_00036aa0;
    }
  }
  uVar3 = 4;
LAB_00036aa0:
  FUN_00036a10(*(undefined4 *)(param_1 + 8),piVar2,uVar3);
  return;
}
