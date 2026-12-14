// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 setgie、dsb、FUN_ram_02e6869e，使用字符串 "== %s <start> == "，并访问全局量 DAT_ram_02d108c4，根据条件分支处理。
// 名称：FUN_ram_02d1c630
// 地址：0x2d1c630
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1c630(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  int unaff_gp;

  uVar1 = psw;
  setgie(0);
  dsb();
  iVar5 = *(int *)(unaff_gp + -0x1ac0c);
  *(undefined4 *)(unaff_gp + -0x1ac0c) = 0;
  *(undefined4 *)(DAT_ram_02d108c4 + 0xc) = *(undefined4 *)(unaff_gp + -0x1ac14);
  FUN_ram_02e6869e("== %s <start> ==\n","buffered_uart_flush_s");
  piVar2 = *(int **)(unaff_gp + -0x20e10);
  while (*(int *)(unaff_gp + -0x1ac04) != *(int *)(unaff_gp + -0x1ac08)) {
    if ((piVar2[1] & 1U) != 0) {
      *piVar2 = (int)*(char *)(unaff_gp + -0x1ac00 + *(int *)(unaff_gp + -0x1ac04));
      iVar3 = 0;
      if (*(int *)(unaff_gp + -0x1ac04) + 1U < 0x14000) {
        iVar3 = *(int *)(unaff_gp + -0x1ac04) + 1;
      }
      *(int *)(unaff_gp + -0x1ac04) = iVar3;
    }
  }
  do {
  } while ((piVar2[1] & 1U) == 0);
  *piVar2 = 0xd;
  do {
  } while ((piVar2[1] & 1U) == 0);
  *piVar2 = 10;
  *(undefined4 *)(unaff_gp + -0x1ac08) = 0;
  *(undefined4 *)(unaff_gp + -0x1ac04) = 0;
  FUN_ram_02e6869e("== %s <end> ==\n","buffered_uart_flush_s");
  if (iVar5 == 1) {
    *(undefined4 *)(unaff_gp + -0x1ac0c) = 1;
    iVar5 = DAT_ram_02d108c4;
    *(undefined4 *)(unaff_gp + -0x1ac14) = *(undefined4 *)(DAT_ram_02d108c4 + 0xc);
    pcVar4 = FUN_ram_02d1c3b6;
  }
  else {
    *(undefined4 *)(unaff_gp + -0x1ac0c) = 0;
    pcVar4 = *(code **)(unaff_gp + -0x1ac14);
    iVar5 = DAT_ram_02d108c4;
  }
  *(code **)(iVar5 + 0xc) = pcVar4;
  psw = uVar1;
  dsb();
  return;
}
