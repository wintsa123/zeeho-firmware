// 功能：内部函数：作为内部辅助例程执行数据处理；调用 alarm，操作全局量 DAT_001724b4、DAT_001724b8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00025594
// 地址：0x25594
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00025594(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  int iVar3;
  uint uVar4;

  DAT_001724b4 = 0;
  if (DAT_001724b8 != 0) {
    alarm(0);
    DAT_001724b8 = 0;
  }
  for (uVar4 = 0; iVar1 = DAT_001724b0, uVar4 < DAT_001724ac; uVar4 = uVar4 + 1) {
    iVar3 = DAT_001724b0 + uVar4 * 0x10;
    if (*(int *)(iVar3 + 0xc) != 0) {
      uVar2 = *(undefined4 *)(DAT_001724b0 + uVar4 * 0x10);
      *(undefined4 *)(iVar3 + 0xc) = 0;
      (**(code **)(iVar3 + 8))(uVar2,*(undefined4 *)(iVar3 + 4),iVar1,iVar3,in_r3);
    }
  }
  return;
}
