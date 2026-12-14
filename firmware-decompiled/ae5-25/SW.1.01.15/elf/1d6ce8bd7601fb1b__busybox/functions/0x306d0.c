// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_00080540、FUN_0008876c、FUN_0008877c、FUN_0009777e，使用字符串 "^ei:n:o:z"，并访问全局量 DAT_000d91f4，根据条件分支处理。
// 名称：FUN_000306d0
// 地址：0x306d0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000306d0(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar10;
  char *pcVar11;
  undefined4 local_14;

  local_14 = param_4;
  uVar1 = FUN_000911d4(param_2,"^ei:n:o:z",(int)register0x00000054 + -0xc,
                       (int)register0x00000054 + -0x10,&local_14,param_2,param_3);
  uVar2 = param_1 - DAT_000d91f4;
  pcVar10 = param_2 + DAT_000d91f4 * 4;
  uVar3 = 0;
  iVar7 = DAT_000d91f4;
  if ((uVar1 & 1) == 0) goto LAB_0003073a;
  while( true ) {
    while( true ) {
      if (uVar2 != 0) {
        FUN_00080540();
        FUN_0008876c();
        uVar3 = uVar2;
        while (uVar5 = uVar3 - 1, uVar5 != 0) {
          uVar8 = FUN_0008877c();
          if ((int)uVar5 < 0) {
            iVar7 = FUN_0008877c();
            uVar8 = uVar8 ^ iVar7 << 0xf;
          }
          uVar6 = *(undefined4 *)(pcVar10 + uVar5 * 4);
          iVar7 = uVar8 - uVar3 * (uVar8 / uVar3);
          *(undefined4 *)(pcVar10 + uVar5 * 4) = *(undefined4 *)(pcVar10 + iVar7 * 4);
          *(undefined4 *)(pcVar10 + iVar7 * 4) = uVar6;
          uVar3 = uVar5;
        }
      }
      if ((int)(uVar1 << 0x1c) < 0) {
        uVar6 = FUN_0009777e(local_14,0x241);
        FUN_00097766(uVar6,1);
      }
      if ((int)(uVar1 << 0x1d) < 0) {
        uVar3 = FUN_000902d4(unaff_r4);
        if (uVar3 <= uVar2) {
          uVar2 = uVar3;
        }
      }
      param_2 = "%s%c";
      if ((uVar1 & 0x10) == 0) {
        uVar3 = 10;
      }
      else {
        uVar3 = 0;
      }
      uVar1 = uVar1 & 2;
      for (pcVar11 = pcVar10; pcVar10 + uVar2 * 4 != pcVar11; pcVar11 = pcVar11 + 4) {
        if (uVar1 == 0) {
          pcVar9 = "%s%c";
        }
        else {
          pcVar9 = "%u%c";
        }
        FUN_0008a950(pcVar9,*(undefined4 *)pcVar11,uVar3);
      }
      uVar2 = FUN_000242f0(0);
      iVar7 = extraout_r3;
LAB_0003073a:
      if ((uVar1 & 2) != 0) break;
      if (1 < (int)uVar2) {
        FUN_000812cc();
        iVar7 = extraout_r3_00;
      }
      puVar4 = *(undefined1 **)(param_2 + iVar7 * 4);
      if (puVar4 == (undefined1 *)0x0) {
        puVar4 = &LAB_000a7d80_1;
      }
      uVar6 = FUN_0008fcc0(puVar4);
      uVar2 = 0;
      pcVar10 = (char *)0x0;
      while (iVar7 = FUN_0009125c(uVar6), iVar7 != 0) {
        pcVar10 = (char *)FUN_0009012e(pcVar10,0x406,uVar2);
        *(int *)(pcVar10 + uVar2 * 4) = iVar7;
        uVar2 = uVar2 + 1;
      }
      FUN_00024318(uVar6);
    }
    puVar4 = (undefined1 *)FUN_0008b864(unaff_r5,0x2d);
    if (puVar4 == (undefined1 *)0x0) break;
    *puVar4 = (char)uVar3;
    uVar5 = FUN_000902d4(unaff_r5);
    uVar2 = FUN_000902d4(puVar4 + 1);
    *puVar4 = 0x2d;
    if (uVar2 < uVar5) break;
    uVar2 = (uVar2 + 1) - uVar5;
    pcVar10 = (char *)FUN_00097610(uVar2 * 4);
    for (; uVar3 != uVar2; uVar3 = uVar3 + 1) {
      *(uint *)(pcVar10 + uVar3 * 4) = uVar3 + uVar5;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_000974c8("bad range \'%s\'",unaff_r5);
}
