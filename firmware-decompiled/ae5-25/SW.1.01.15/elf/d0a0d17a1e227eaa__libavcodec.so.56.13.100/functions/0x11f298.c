// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_0011ef38，操作全局量 DAT_0002afcc、DAT_000306fc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0011f298
// 地址：0x11f298
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0011f298(int param_1)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;

  uVar4 = *(uint *)(&DAT_0002afcc + param_1);
  iVar5 = *(int *)(&DAT_000306fc + param_1);
  iVar8 = *(int *)(param_1 + 0x60c);
  uVar6 = ~uVar4 & 1;
  uVar7 = ~*(uint *)(param_1 + 0x4a5ec) & 1;
  *(int *)(iVar8 + (uVar6 + 0x108) * 8) = iVar5;
  if (iVar5 != 0) {
    piVar3 = (int *)(&DAT_00030d40 + param_1);
    piVar2 = (int *)(iVar8 + uVar6 * 0x100 + 0x63c);
    piVar9 = piVar3 + iVar5 * 0x21e;
    do {
      puVar1 = (uint *)(piVar3 + 0x8b);
      iVar5 = *piVar3;
      piVar3 = piVar3 + 0x21e;
      piVar2 = piVar2 + 1;
      *piVar2 = (*puVar1 & 3) + iVar5 * 4;
    } while (piVar3 != piVar9);
  }
  iVar5 = *(int *)(&DAT_00030700 + param_1);
  *(int *)(iVar8 + uVar6 * 8 + 0x844) = iVar5;
  if (iVar5 != 0) {
    piVar3 = (int *)(&DAT_0004a3c0 + param_1);
    piVar9 = piVar3 + iVar5 * 0x21e;
    piVar2 = (int *)(iVar8 + (uVar6 * 2 + 1) * 0x80 + 0x63c);
    do {
      puVar1 = (uint *)(piVar3 + 0x8b);
      iVar5 = *piVar3;
      piVar3 = piVar3 + 0x21e;
      piVar2 = piVar2 + 1;
      *piVar2 = (*puVar1 & 3) + iVar5 * 4;
    } while (piVar3 != piVar9);
  }
  if (uVar4 == 3) {
    *(undefined4 *)(iVar8 + 0x848) = *(undefined4 *)(iVar8 + 0x840);
    *(undefined4 *)(iVar8 + 0x84c) = *(undefined4 *)(iVar8 + 0x844);
    memcpy((void *)(iVar8 + 0x740),(void *)(iVar8 + 0x640),0x100);
  }
  uVar4 = *(uint *)(&DAT_0002afcc + param_1);
  *(undefined4 *)(iVar8 + 0x850) = *(undefined4 *)(&DAT_0002afc0 + param_1);
  *(undefined4 *)(&DAT_000300f8 + param_1) = 0;
  if (uVar4 == 3) {
    iVar8 = *(int *)(*(int *)(param_1 + 0x60c) + 0x62c);
    iVar5 = *(int *)(&DAT_0004a3b4 + param_1) - iVar8;
    iVar8 = *(int *)(&DAT_0004a3b8 + param_1) - iVar8;
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    if (iVar8 < 0) {
      iVar8 = -iVar8;
    }
    uVar6 = (uint)(iVar8 <= iVar5);
    *(uint *)(&DAT_000300f4 + param_1) = uVar6;
    uVar7 = uVar6;
  }
  else if (((uVar4 & *(uint *)(param_1 + 0x4a5ec)) == 0) && (*(int *)(param_1 + 0x4a5e0) == 0)) {
    *(uint *)(&DAT_000300f8 + param_1) = *(uint *)(param_1 + 0x4a5ec) * 2 + -3;
  }
  if ((*(int *)(&DAT_0002afb8 + param_1) == 3) && (*(int *)(&DAT_000300f0 + param_1) == 0)) {
    iVar5 = 0;
    do {
      FUN_0011ef38(param_1,&UNK_0003027c + param_1,iVar5,uVar6,uVar7,0);
      if (*(int *)(&DAT_0002afc0 + param_1) != 0) {
        FUN_0011ef38(param_1,param_1 + 0x303fc,iVar5,0,0,1);
        FUN_0011ef38(param_1,(int)&DAT_0003057c + param_1,iVar5,1,1,1);
      }
      bVar10 = iVar5 != 1;
      iVar5 = 1;
    } while (bVar10);
  }
  return;
}
