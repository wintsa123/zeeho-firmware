// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d60d5e、FUN_ram_02e6869e，使用字符串 "[+VR] Cell number not find.... set CellN to 1…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d60e48
// 地址：0x2d60e48
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d60e48(void)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int unaff_gp;

  uVar1 = FUN_ram_02d60d5e();
  iVar2 = *(int *)(*(int *)(unaff_gp + -0x1e214) + 0x8024);
  uVar4 = (uint)*(byte *)(iVar2 + 1);
  uVar5 = 0;
  for (puVar3 = (uint *)(iVar2 + 0x570);
      ((int)uVar5 < (int)uVar4 && ((uVar1 < puVar3[-3] || (*puVar3 <= uVar1)))); puVar3 = puVar3 + 6
      ) {
    uVar5 = uVar5 + 1;
  }
  if (uVar5 == uVar4) {
    FUN_ram_02e6869e("[+VR] Cell number not find.... set CellN to 1, (fail: %d)\n");
    return 1;
  }
  return uVar5 + 1;
}
