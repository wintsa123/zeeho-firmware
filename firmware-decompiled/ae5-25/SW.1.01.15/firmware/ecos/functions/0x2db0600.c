// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02d7f4ee、FUN_ram_02d277d6、FUN_ram_02e6869e、FUN_ram_02d2787a、FUN_ram_02d1b476，使用字符串 "Err: %s, %d "，并访问全局量 LAB_ram_02db0a2e，根据条件分支处理。
// 名称：FUN_ram_02db0600
// 地址：0x2db0600
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02db0600(int param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined1 *puVar11;
  int unaff_gp;
  undefined1 auStack_3c [12];

  if ((0x500 < param_2) || (0x2d0 < param_3)) {
    return 0xfffffff1;
  }
  if ((param_1 == 0) || (param_1 == -1)) {
    return 0xfffffff0;
  }
  iVar3 = FUN_ram_02d7f4ee();
  bVar1 = iVar3 != 1;
  while (iVar3 = FUN_ram_02d277d6(unaff_gp + -0x208b8), iVar3 != 0) {
    FUN_ram_02e6869e("Err: %s, %d\n","MJpeg_Create",0x2ca);
  }
  iVar3 = FUN_ram_02d2787a(0x41,1);
  if (iVar3 != 0) {
    FUN_ram_02e6869e("Err: %s, %d\n","MJpeg_Create",0x2cd);
  }
  pcVar4 = (char *)FUN_ram_02d1b476(0x3a0);
  *(char **)(param_1 + 0x308) = pcVar4;
  if (pcVar4 != (char *)0x0) {
    FUN_ram_02d10b6c(pcVar4,0,0x3a0);
    *pcVar4 = '\x01';
    pcVar4[0x370] = '\0';
    pcVar4[0x371] = -0x80;
    pcVar4[0x372] = '\x01';
    pcVar4[0x373] = '\0';
    pcVar4[0x378] = '\0';
    pcVar4[0x379] = '\0';
    pcVar4[0x37a] = '\x10';
    pcVar4[0x37b] = '\0';
    pcVar4[0x380] = 'X';
    pcVar4[0x381] = '\0';
    pcVar4[0x382] = '\0';
    pcVar4[899] = '\0';
    pcVar4[0x360] = 'h';
    pcVar4[0x361] = -0x2d;
    pcVar4[0x362] = '\x02';
    pcVar4[0x363] = '\0';
    pcVar4[0x368] = -0x5c;
    pcVar4[0x369] = '\0';
    pcVar4[0x36a] = '\0';
    pcVar4[0x36b] = '\0';
    iVar3 = FUN_ram_02dcf18e(0,pcVar4);
    *(undefined4 *)(unaff_gp + -0x1dfa4) = *(undefined4 *)(pcVar4 + 0x37c);
    if (iVar3 == 0) {
      iVar7 = *(int *)(pcVar4 + 0x35c) * 0x400;
      iVar3 = 0;
      if (iVar7 == 0) {
LAB_ram_02db0a2e:
        FUN_ram_02db04ba(iVar3);
        *(undefined4 *)(param_1 + 0x1d0) = 0;
        return 0xfffffffa;
      }
      FUN_ram_02d10b6c(iVar7,0,0x2d368);
      *(int *)(param_1 + 0x1d0) = iVar7;
      *(bool *)(iVar7 + 0x2d2cf) = bVar1;
      piVar10 = (int *)(*(int *)(pcVar4 + 0x364) * 0x400);
      *(int **)(iVar7 + 0x2d360) = piVar10;
      if (piVar10 == (int *)0x0) {
        FUN_ram_02db04ba(param_1);
        *(undefined4 *)(param_1 + 0x1d0) = 0;
        return 0xfffffffa;
      }
      *(int **)(unaff_gp + -0xb64) = piVar10;
      FUN_ram_02d10b6c(piVar10,0,0xa4);
      *piVar10 = -1;
      *(undefined4 *)(iVar7 + 0x2d2d4) = 0xffffffff;
      *(undefined4 *)(unaff_gp + -0x199c) = 1;
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
      } while ((_DAT_ram_9c00dc84 & 1) == 0);
      FUN_ram_02e6869e("[xun]%s-%d:waitting dec done loop_counter=%d.\n","MJpeg_Create",0x319,iVar3)
      ;
      FUN_ram_02e468d4(0);
      if (*pcVar4 == '\x01') {
        FUN_ram_02d10b6c(auStack_3c,0,10);
        puVar11 = (undefined1 *)(iVar7 + 0x2d2cf);
        iVar3 = FUN_ram_02dcf268(*puVar11,pcVar4,auStack_3c);
        if (iVar3 != 0) {
          FUN_ram_02e6869e("CMA Malloc Fail !!!!!!\n");
          goto LAB_ram_02db06f4;
        }
        FUN_ram_02dcf320(pcVar4[1],4);
        pcVar4[4] = '\x01';
        pcVar4[5] = '\0';
        pcVar4[6] = '\0';
        pcVar4[7] = '\0';
        FUN_ram_02dcf486(*puVar11,pcVar4,auStack_3c,4);
        FUN_ram_02dcf50c(*puVar11,pcVar4,0,4);
        *pcVar4 = '\0';
      }
      *(code **)(iVar7 + 8) = FUN_ram_02db0b60;
      *(code **)(iVar7 + 0x2d344) = FUN_ram_02db0b60;
      *(code **)(iVar7 + 0xc) = FUN_ram_02db01f8;
      *(int *)(iVar7 + 0x10) = param_1;
      uVar2 = FUN_ram_02ddc17c();
      *(undefined1 *)(iVar7 + 0x2d340) = uVar2;
      *(undefined1 *)(piVar10 + 0x28) = uVar2;
      piVar10[0x11] = 0x100000;
      piVar10[0x10] = *(int *)(pcVar4 + 0x374) << 10;
      iVar3 = *(int *)(pcVar4 + 900);
      piVar10[8] = 0x200000;
      iVar3 = iVar3 << 10;
      piVar10[7] = iVar3;
      iVar8 = *(int *)(pcVar4 + 0x36c);
      *(int *)(iVar7 + 0x30) = iVar3;
      *(undefined4 *)(iVar7 + 0x34) = 0x800;
      *(undefined4 *)(iVar7 + 0x38) = 0x200000;
      piVar10[9] = iVar3;
      piVar10[10] = iVar3;
      *(int *)(iVar7 + 0x2d34c) = iVar8 << 10;
      if (iVar8 << 10 == 0) {
        *(undefined4 *)(unaff_gp + -0x199c) = 0;
        FUN_ram_02db04ba(param_1);
        *(undefined4 *)(param_1 + 0x1d0) = 0;
        return 0xfffffffa;
      }
      iVar8 = *(int *)(iVar7 + 0x2d360);
      FUN_ram_02d10b6c(*(undefined4 *)(iVar8 + 0x40),0,*(undefined4 *)(iVar8 + 0x44));
      uVar5 = FUN_ram_02ddc77a();
      iVar3 = FUN_ram_02d1a4bc();
      if (iVar3 == 0) {
        *(undefined4 *)(unaff_gp + -0xb68) = uVar5;
        uVar5 = FUN_ram_02ddc752();
        iVar3 = FUN_ram_02d1a4bc();
        if (iVar3 == 0) {
          *(undefined4 *)(unaff_gp + -0xb6c) = uVar5;
          FUN_ram_02d1c196(3,0x30,0x32,0x31);
          FUN_ram_02d1c09a(3,0x30,0x32,0x31);
          FUN_ram_02d1c118(3,0x30,0x32,0x31);
          *(int *)(iVar8 + 0x4c) = *(int *)(iVar8 + 0x40);
          *(int *)(iVar8 + 0x50) = *(int *)(iVar8 + 0x40) + 0xa0;
          *(undefined1 *)(iVar8 + 0x54) = 1;
          *(undefined4 *)(iVar8 + 0x58) = 0;
          *(undefined4 *)(iVar8 + 0x5c) = 0;
          *(undefined4 *)(iVar8 + 0x60) = 0;
          *(undefined4 *)(iVar8 + 0x90) = 0;
          _DAT_ram_9c003774 = 0x10;
          FUN_ram_02db0372(unaff_gp + -0x1ff3c,iVar8,0x1a2);
          _DAT_ram_9c0036bc = 0x40;
          _DAT_ram_9c0036c0 = 0x69;
          _DAT_ram_9c003680 = 0x1d00;
          _DAT_ram_9c0036a0 = 0x92;
          _DAT_ram_9c0036ec = 0x400;
          _DAT_ram_9c003694 = iVar3;
          _DAT_ram_9c0036b4 = iVar3;
          FUN_ram_02db024a(iVar8,1,0,0);
          FUN_ram_02db024a(iVar8,1,1,1);
          FUN_ram_02db024a(iVar8,0,0,0);
          FUN_ram_02db024a(iVar8,0,1,1);
          _DAT_ram_9c003784 = 2;
          _DAT_ram_9c003700 = 0x1420;
          FUN_ram_02d1bb1a(0xa4);
          FUN_ram_02d1bb92(*(undefined4 *)(unaff_gp + -0x1df1c));
          iVar8 = *(int *)(iVar7 + 0x2d34c);
          piVar6 = (int *)(iVar7 + 0x2ae0);
          iVar3 = iVar8 + 0x18000;
          do {
            *piVar6 = iVar8;
            piVar6 = piVar6 + 0x154;
            iVar8 = iVar8 + 0x300;
          } while (iVar8 != iVar3);
          *(undefined1 *)(piVar10 + 0xb) = 0;
          iVar3 = 0;
          if (*(int *)(unaff_gp + 0x18b00) != 0) {
            if (*(int *)(unaff_gp + 0x18b24) == 0) {
              iVar3 = 1;
            }
            else {
              iVar3 = -1;
            }
          }
          *piVar10 = iVar3;
          *(int *)(iVar7 + 0x2d2d4) = iVar3;
          if (iVar3 != -1) {
            FUN_ram_02d10b6c(unaff_gp + 0x18b00 + iVar3 * 0x24,0,0x24);
            puVar9 = (undefined4 *)(unaff_gp + 0x18b00 + *piVar10 * 0x24);
            *puVar9 = 1;
            puVar9[1] = 4;
            puVar9[2] = 5;
            puVar9[4] = FUN_ram_02db1268;
            puVar9[5] = FUN_ram_02db1268;
            puVar9[3] = iVar7;
            puVar9[6] = FUN_ram_02db01f0;
            *(undefined4 *)(iVar7 + 0x50) = 0;
            *(undefined4 *)(iVar7 + 0x48) = 0;
            *(undefined4 *)(iVar7 + 0x4c) = 0;
            FUN_ram_02ddc03a(7);
            *(undefined4 *)(unaff_gp + -0x199c) = 0;
            FUN_ram_02d9dda6(bVar1);
            return 0;
          }
          *(undefined4 *)(unaff_gp + -0x199c) = 0;
          iVar3 = param_1;
          goto LAB_ram_02db0a2e;
        }
        FUN_ram_02ddc77a();
        *(undefined4 *)(unaff_gp + -0xb68) = 0;
        FUN_ram_02d1a55c();
      }
      *(undefined4 *)(unaff_gp + -0x199c) = 0;
      FUN_ram_02db04ba(param_1);
      *(undefined4 *)(param_1 + 0x1d0) = 0;
      return 0xfffffff9;
    }
    FUN_ram_02e6869e("CMA Malloc Fail !!!!!!\n");
    FUN_ram_02dcf2f2(bVar1,pcVar4);
    FUN_ram_02d1b5be(pcVar4);
    *(undefined4 *)(param_1 + 0x308) = 0;
  }
LAB_ram_02db06f4:
  FUN_ram_02db04ba(param_1);
  return 0xffffffff;
}
