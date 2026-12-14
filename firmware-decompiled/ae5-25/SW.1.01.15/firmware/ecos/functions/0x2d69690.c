// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d64364、FUN_ram_02d65712、FUN_ram_02d6b6b8、FUN_ram_02e6869e、FUN_ram_02d6b4a2，使用字符串 " _________________________________________ …"，并访问全局量 LAB_ram_02d69782，根据条件分支处理。
// 名称：FUN_ram_02d69690
// 地址：0x2d69690
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d69690(int param_1)

{
  short sVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  int unaff_gp;
  undefined2 local_2a;
  undefined4 local_28;
  int local_24;

  local_24 = 0;
  FUN_ram_02d64364(0);
  iVar9 = *(int *)(unaff_gp + -0x2558);
  cVar2 = FUN_ram_02d65712(*(undefined4 *)(iVar9 + 0x4c));
  iVar9 = FUN_ram_02d6b6b8(*(undefined4 *)(iVar9 + 0x38));
  if (iVar9 < 0) {
    if (cVar2 == '\0') {
      uVar7 = 0x1382;
      goto LAB_ram_02d69782;
    }
  }
  else {
    pcVar8 = *(char **)(*(int *)(unaff_gp + -0x2558) + 0x38);
    if (((((*pcVar8 == 'V') && (pcVar8[1] == 'I')) && (pcVar8[2] == 'D')) &&
        ((pcVar8[3] == 'E' && (pcVar8[4] == 'O')))) && ((pcVar8[6] == 'C' && (pcVar8[7] == 'D')))) {
      *(undefined1 *)(*(int *)(unaff_gp + -0x2558) + 0xb4) = 0;
    }
    else {
      FUN_ram_02e6869e("\n\n\n_________________________________________\n\n\n");
      FUN_ram_02e6869e("This is SVCD Disc\n");
      FUN_ram_02e6869e("\n\n\n_________________________________________\n\n\n");
      *(undefined1 *)(*(int *)(unaff_gp + -0x2558) + 0xb4) = 3;
    }
    *(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0xc0) = 0;
  }
  iVar3 = FUN_ram_02d6b4a2(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x3c),
                           *(undefined1 *)(*(int *)(unaff_gp + -0x2558) + 0xb4));
  if (iVar3 < 0) {
    if (cVar2 == '\0') {
      uVar7 = 0x13a4;
LAB_ram_02d69782:
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",uVar7,"_VCD_NAV_PowerOfResumeProcess");
      FUN_ram_02d646ec(cVar2);
      return 0xfffffffa;
    }
    if (iVar9 < 0) {
      FUN_ram_02e6869e("\n\n\n_________________________________________\n\n\n");
      FUN_ram_02e6869e("This is Unknown Disc Format\n");
      FUN_ram_02e6869e("\n\n\n_________________________________________\n\n\n");
      iVar4 = *(int *)(unaff_gp + -0x2558);
      *(undefined1 *)(iVar4 + 0xb4) = 0;
      *(undefined2 *)(*(int *)(iVar4 + 0x38) + 0x3a) = 0;
    }
  }
  iVar4 = *(int *)(unaff_gp + -0x2558);
  sVar1 = *(short *)(*(int *)(iVar4 + 0x38) + 0x3a);
  if (sVar1 == 0) {
    if (iVar9 == 0) {
      if (iVar3 == 0) {
        FUN_ram_02e6869e("\n\n\n_________________________________________\n\n\n");
        FUN_ram_02e6869e("This is VCD1.1 Disc\n");
        FUN_ram_02e6869e("\n\n\n_________________________________________\n\n\n");
        *(undefined1 *)(*(int *)(unaff_gp + -0x2558) + 0xb4) = 1;
        uVar7 = 0;
      }
      else {
        uVar7 = 0;
      }
    }
    else {
      uVar7 = 0;
    }
    goto LAB_ram_02d6995e;
  }
  iVar9 = FUN_ram_02d6b99c(*(undefined4 *)(iVar4 + 0x40),sVar1,*(undefined1 *)(iVar4 + 0xb4));
  if (iVar9 == 0) {
    uVar7 = 0;
  }
  else {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x13b9,"_VCD_NAV_PowerOfResumeProcess");
    uVar7 = 0xfffffffa;
  }
  iVar9 = FUN_ram_02d6bb06(*(int *)(unaff_gp + -0x2558),
                           *(undefined1 *)(*(int *)(unaff_gp + -0x2558) + 0xb4));
  if (iVar9 == 0) {
    iVar9 = *(int *)(unaff_gp + -0x2558);
    iVar9 = FUN_ram_02d6bcfc((uint)*(byte *)(*(int *)(iVar9 + 0x38) + 0x38) *
                             (uint)**(ushort **)(iVar9 + 0x40),*(undefined4 *)(iVar9 + 0xb0),
                             *(undefined4 *)(iVar9 + 0x44),*(undefined4 *)(iVar9 + 0x48),&local_24);
    if (iVar9 == 0) {
      iVar9 = *(int *)(unaff_gp + -0x2558);
      *(uint *)(iVar9 + 0x94) = (uint)**(ushort **)(iVar9 + 0x40);
      if (local_24 == 0) {
        FUN_ram_02e6869e("\n\n\n_________________________________________\n\n\n");
        FUN_ram_02e6869e("This is VCD1.1 Disc\n");
        FUN_ram_02e6869e("\n\n\n_________________________________________\n\n\n");
        uVar6 = 1;
LAB_ram_02d698e4:
        *(undefined1 *)(*(int *)(unaff_gp + -0x2558) + 0xb4) = uVar6;
      }
      else if (*(char *)(iVar9 + 0xb4) != '\x03') {
        FUN_ram_02e6869e("\n\n\n_________________________________________\n\n\n");
        FUN_ram_02e6869e("This is VCD2.0 Disc\n");
        FUN_ram_02e6869e("\n\n\n_________________________________________\n\n\n");
        uVar6 = 2;
        goto LAB_ram_02d698e4;
      }
      FUN_ram_02d64364(local_24);
      goto LAB_ram_02d6995e;
    }
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x13c4,"_VCD_NAV_PowerOfResumeProcess");
  }
  else {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x13fc,"_VCD_NAV_PowerOfResumeProcess");
  }
  FUN_ram_02d64364(0);
  uVar7 = 0xfffffffa;
LAB_ram_02d6995e:
  cVar2 = *(char *)(*(int *)(unaff_gp + -0x2558) + 0xb4);
  if (cVar2 == '\x03') {
    *(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0xc0) = 0;
    uVar5 = 0x1c;
  }
  else if (cVar2 == '\x02') {
    uVar5 = 0x1d;
  }
  else {
    uVar5 = 0x1e;
  }
  FUN_ram_02ddc0b4(uVar5);
  iVar9 = *(int *)(*(int *)(unaff_gp + -0x2558) + 0x4c);
  FUN_ram_02d643ba(((uint)*(ushort *)(iVar9 + 0xc) - (uint)*(ushort *)(iVar9 + 10)) + 1);
  FUN_ram_02d63ebc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x4c),&local_28);
  FUN_ram_02d64406(local_28);
  FUN_ram_02d6693a();
  FUN_ram_02d644f2();
  FUN_ram_02d64558();
  FUN_ram_02d6750e(&local_24);
  if ((local_24 == 0) && (*(int *)(param_1 + 4) != 0)) {
    iVar9 = FUN_ram_02d6957a(2,&local_2a);
    if (iVar9 < 0) {
      FUN_ram_02d646ec(0);
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x1431,"_VCD_NAV_PowerOfResumeProcess");
    }
    else {
      FUN_ram_02d64b7c(local_2a);
      FUN_ram_02d669a6(1);
      uVar7 = 0;
    }
  }
  else {
    uVar7 = FUN_ram_02d6826c(param_1);
  }
  return uVar7;
}
