// 功能：内部函数：作为内部辅助例程执行数据处理；调用 alarm，操作全局量 DAT_0002a204、DAT_0002a208，根据条件分支处理，包含循环遍历。
// 名称：FUN_00013da8
// 地址：0x13da8
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_00013da8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  int iVar3;
  uint uVar4;

  DAT_0002a204 = 0;
  if (DAT_0002a208 != 0) {
    alarm(0);
    DAT_0002a208 = 0;
  }
  for (uVar4 = 0; iVar1 = DAT_0002a200, uVar4 < DAT_0002a1fc; uVar4 = uVar4 + 1) {
    iVar3 = DAT_0002a200 + uVar4 * 0x10;
    if (*(int *)(iVar3 + 0xc) != 0) {
      uVar2 = *(undefined4 *)(DAT_0002a200 + uVar4 * 0x10);
      *(undefined4 *)(iVar3 + 0xc) = 0;
      (**(code **)(iVar3 + 8))(uVar2,*(undefined4 *)(iVar3 + 4),iVar1,iVar3,in_r3);
    }
  }
  return;
}
