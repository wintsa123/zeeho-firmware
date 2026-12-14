// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02ddbee4、FUN_ram_02d8958e、FUN_ram_02da5edc、FUN_ram_02d1b476、FUN_ram_02d10b6c，使用字符串 "[VC1] checklicense fail "，并访问全局量 LAB_ram_02da6c7e，根据条件分支处理。
// 名称：FUN_ram_02da6bde
// 地址：0x2da6bde
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02da6bde(int param_1,uint param_2)

{
  undefined1 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  int unaff_gp;
  undefined1 local_44;
  undefined1 auStack_3c [12];

  if ((param_1 == 0) || (param_1 == -1)) {
    return 0xfffffff0;
  }
  iVar2 = FUN_ram_02ddbee4(0x29);
  if (iVar2 == 0) {
    pcVar3 = "[VC1] checklicense fail\n";
  }
  else {
    iVar2 = FUN_ram_02d8958e(*(undefined4 *)(param_1 + 0xdc),*(undefined4 *)(param_1 + 0xe0));
    if (iVar2 == 0) {
      FUN_ram_02da5edc(param_1);
      return 0xfffffff1;
    }
    pcVar3 = (char *)FUN_ram_02d1b476(0x394);
    *(char **)(param_1 + 0x308) = pcVar3;
    if (pcVar3 == (char *)0x0) {
LAB_ram_02da6c7e:
      FUN_ram_02da5edc(param_1);
      return 0xffffffff;
    }
    FUN_ram_02d10b6c(pcVar3,0,0x394);
    *pcVar3 = '\x01';
    pcVar3[0x368] = '\0';
    pcVar3[0x369] = -0x60;
    pcVar3[0x36a] = '\0';
    pcVar3[0x36b] = '\0';
    pcVar3[0x360] = -0x80;
    pcVar3[0x361] = '\0';
    pcVar3[0x362] = '\x03';
    pcVar3[0x363] = '\0';
    iVar2 = FUN_ram_02dcefe6(param_2,pcVar3);
    if (iVar2 != 0) {
      FUN_ram_02e6869e("CMA Malloc Fail !!!!!!\n");
      FUN_ram_02dcf160(param_2,pcVar3);
      FUN_ram_02d1b5be(pcVar3);
      *(undefined4 *)(param_1 + 0x308) = 0;
      goto LAB_ram_02da6c7e;
    }
    iVar2 = *(int *)(pcVar3 + 0x35c) * 0x400;
    if (iVar2 != 0) {
      FUN_ram_02d10b6c(iVar2,0,0x30080);
      local_44 = (undefined1)param_2;
      *(int *)(param_1 + 0x1d0) = iVar2;
      *(undefined1 *)(iVar2 + 0x2d2cf) = local_44;
      *(undefined4 *)(unaff_gp + -0x199c) = 1;
      iVar7 = 0;
      do {
        iVar7 = iVar7 + 1;
      } while ((_DAT_ram_9c00dc84 & 1) == 0);
      FUN_ram_02e6869e("[xun]%s-%d:waitting dec done loop_counter=%d.\n","VC1_Create",0x3d1,iVar7);
      FUN_ram_02e468d4(0);
      FUN_ram_02da6240(param_1);
      if (*pcVar3 == '\x01') {
        puVar8 = (undefined1 *)(iVar2 + 0x2d2cf);
        FUN_ram_02d10b6c(auStack_3c,0,10);
        iVar7 = FUN_ram_02dcf0b6(*puVar8,pcVar3,auStack_3c);
        if (iVar7 != 0) {
          FUN_ram_02e6869e("CMA Malloc Fail !!!!!!\n");
          goto LAB_ram_02da6c7e;
        }
        FUN_ram_02dcf320(pcVar3[1],2);
        pcVar3[4] = '\x01';
        pcVar3[5] = '\0';
        pcVar3[6] = '\0';
        pcVar3[7] = '\0';
        FUN_ram_02dcf486(*puVar8,pcVar3,auStack_3c,2);
        FUN_ram_02dcf50c(*puVar8,pcVar3,0,2);
        *pcVar3 = '\0';
      }
      FUN_ram_02da6350(param_1);
      *(undefined4 *)(iVar2 + 0x2fbe8) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x2d2d4) = 0xffffffff;
      *(undefined1 *)(iVar2 + 0x2d2d0) = 1;
      *(undefined1 *)(iVar2 + 0x2d2d1) = 1;
      *(code **)(iVar2 + 0x2d344) = FUN_ram_02da8c64;
      *(code **)(iVar2 + 8) = FUN_ram_02da8c64;
      *(code **)(iVar2 + 0xc) = FUN_ram_02da5aea;
      *(int *)(iVar2 + 0x10) = param_1;
      FUN_ram_02ddc03a(6);
      FUN_ram_02d1c28e(0x1f200001,0);
      iVar7 = *(int *)(pcVar3 + 0x364) * 0x400;
      *(char *)(unaff_gp + -0x1a10 + (uint)*(byte *)(iVar2 + 0x2d2cf)) =
           *(char *)(unaff_gp + -0x1a10 + (uint)*(byte *)(iVar2 + 0x2d2cf)) + '\x01';
      *(int *)(iVar2 + 0x2d34c) = iVar7;
      if (iVar7 == 0) {
        FUN_ram_02e6869e("[VC1]ERROR, %s:%d\n","VC1_Create",0x41a);
        uVar1 = *(undefined1 *)(iVar2 + 0x2d2cf);
      }
      else {
        piVar6 = (int *)(iVar2 + 0x2ae0);
        iVar4 = iVar7 + 0xa000;
        do {
          *piVar6 = iVar7;
          piVar6 = piVar6 + 0x154;
          iVar7 = iVar7 + 0x140;
        } while (iVar7 != iVar4);
        uVar1 = FUN_ram_02ddc17c();
        *(undefined1 *)(iVar2 + 0x2d340) = uVar1;
        iVar7 = 0;
        if (*(int *)(unaff_gp + 0x18b00) != 0) {
          if (*(int *)(unaff_gp + 0x18b24) != 0) {
            FUN_ram_02e6869e("[VC1]ERROR: can\'t get available SID.\n");
            FUN_ram_02dcf160(*(undefined1 *)(iVar2 + 0x2d2cf),pcVar3);
            FUN_ram_02d1b5be(pcVar3);
            *(undefined4 *)(unaff_gp + -0x199c) = 0;
            goto LAB_ram_02da6fa0;
          }
          iVar7 = 1;
        }
        *(int *)(iVar2 + 0x2fbe8) = iVar7;
        puVar9 = (undefined4 *)(unaff_gp + 0x18b00 + iVar7 * 0x24);
        *(int *)(iVar2 + 0x2d2d4) = iVar7;
        FUN_ram_02d10b6c(puVar9,0);
        *puVar9 = 1;
        uVar1 = *(undefined1 *)(iVar2 + 0x2d2cf);
        puVar9[3] = param_1;
        *(undefined1 *)(puVar9 + 7) = uVar1;
        puVar9[1] = 6;
        puVar9[2] = 5;
        puVar9[4] = FUN_ram_02da7b2c;
        puVar9[5] = FUN_ram_02da68ae;
        puVar9[6] = FUN_ram_02da5a5a;
        if (*(int *)(param_1 + 4) == 0x20) {
          uVar5 = 0;
        }
        else {
          iVar7 = FUN_ram_02d7f656(param_1);
          if (iVar7 == 0) {
            FUN_ram_02dcf160(*(undefined1 *)(iVar2 + 0x2d2cf),pcVar3);
            FUN_ram_02d1b5be(pcVar3);
            *(undefined4 *)(unaff_gp + -0x199c) = 0;
            goto LAB_ram_02da6fa0;
          }
          uVar5 = *(undefined4 *)(iVar7 + 0xc);
        }
        puVar9[8] = uVar5;
        FUN_ram_02da69d0(iVar2);
        FUN_ram_02da5eb2(iVar2);
        if ((*(int *)(unaff_gp + -0x1dfc4) != 0) || (*(int *)(unaff_gp + -0x1dfd8) != 0)) {
LAB_ram_02da6ee6:
          FUN_ram_02d9dda6(param_2 & 0xff);
          if (*(char *)(iVar2 + 0x2d2cf) == '\0') {
            *(undefined4 *)(unaff_gp + -0x1dfc4) = 1;
          }
          else {
            *(undefined4 *)(unaff_gp + -0x1dfd8) = 1;
          }
          *(undefined4 *)(unaff_gp + -0x199c) = 0;
          return 0;
        }
        if (*(char *)(iVar2 + 0x2d2cf) == '\0') {
          *(undefined4 *)(unaff_gp + -0x1dfc4) = 1;
        }
        else {
          *(undefined4 *)(unaff_gp + -0x1dfd8) = 1;
        }
        *(code **)(unaff_gp + 0x1cb5c) = FUN_ram_02da5c04;
        *(undefined4 *)(unaff_gp + 0x1cb60) = 0;
        uVar5 = FUN_ram_02d19f98("VC1_eraseMVB");
        *(undefined4 *)(unaff_gp + -0x1dfdc) = uVar5;
        iVar7 = FUN_ram_02d1a0f2();
        if (iVar7 == 0) goto LAB_ram_02da6ee6;
        FUN_ram_02e6869e("[VC1]VC1_eraseMVB thread fail.\n");
        *(undefined4 *)(unaff_gp + -0x1dfdc) = 0;
        uVar1 = *(undefined1 *)(iVar2 + 0x2d2cf);
      }
      FUN_ram_02dcf160(uVar1,pcVar3);
      FUN_ram_02d1b5be(pcVar3);
      *(undefined4 *)(unaff_gp + -0x199c) = 0;
      goto LAB_ram_02da6fa0;
    }
    pcVar3 = "[VC1]ERROR: can\'t get demanded memory resource using GL_MemAlloc.\n";
  }
  FUN_ram_02e6869e(pcVar3);
LAB_ram_02da6fa0:
  FUN_ram_02da5edc(param_1);
  return 0xfffffffc;
}
