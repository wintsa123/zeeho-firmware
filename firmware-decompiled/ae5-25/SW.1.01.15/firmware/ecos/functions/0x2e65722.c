// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "%02x"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e65722
// 地址：0x2e65722
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e65722(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int unaff_gp;

  iVar2 = **(int **)(*(int *)(param_1 + 0xc) + 0x1c4);
  iVar3 = *(int *)(iVar2 + 8);
  iVar5 = *(int *)(iVar2 + 0xc);
  pcVar4 = (char *)(*(int *)(iVar2 + 0x14) + iVar3);
  while( true ) {
    if (iVar5 <= iVar3) {
      return 0;
    }
    if (*(char *)(iVar2 + 0x20) != '\0') break;
    if (*pcVar4 == 'G') {
      *(undefined1 *)(iVar2 + 0x20) = 1;
      uVar1 = *(int *)(iVar2 + 0x1c) + 1;
      *(uint *)(iVar2 + 0x1c) = uVar1;
      if (3 < uVar1) {
        *(undefined4 *)(iVar2 + 0x18) = 0;
      }
      break;
    }
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + 1;
    if (*(int *)(unaff_gp + -0x1defc) == 0x62700) {
      FUN_ram_02e6869e("%02x ",*pcVar4);
    }
    iVar3 = iVar3 + 1;
    pcVar4 = pcVar4 + 1;
  }
  *(undefined1 *)(iVar2 + 0x21) = 0;
  *(undefined1 *)(iVar2 + 0x20) = 0;
  *(code **)(iVar2 + 0x30) = FUN_ram_02e657e0;
  *(int *)(iVar2 + 8) = iVar3;
  *(undefined1 *)(iVar2 + 0x23) = 0xbc;
  return 1;
}
