// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 setgie、dsb、FUN_ram_02e6869e，使用字符串 "== %s <start> == "，并访问全局量 DAT_ram_02d108c4，根据条件分支处理。
// 名称：FUN_ram_02d1c568
// 地址：0x2d1c568
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1c568(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_gp;

  uVar1 = psw;
  setgie(0);
  dsb();
  if (*(int *)(unaff_gp + -0x1ac0c) == 1) {
    FUN_ram_02e6869e("== %s <start> ==\n","buffered_uart_suspend");
    piVar2 = *(int **)(unaff_gp + -0x20e10);
    while (*(int *)(unaff_gp + -0x1ac04) != *(int *)(unaff_gp + -0x1ac08)) {
      if ((piVar2[1] & 1U) != 0) {
        iVar3 = 0;
        *piVar2 = (int)*(char *)(unaff_gp + -0x1ac00 + *(int *)(unaff_gp + -0x1ac04));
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
    FUN_ram_02e6869e("== %s <end> ==\n","buffered_uart_suspend");
    *(undefined4 *)(unaff_gp + -0x1ac0c) = 0;
    *(undefined4 *)(DAT_ram_02d108c4 + 0xc) = *(undefined4 *)(unaff_gp + -0x1ac14);
    dsb();
    uVar4 = 1;
  }
  else {
    dsb();
    uVar4 = 0;
  }
  psw = uVar1;
  return uVar4;
}
