// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d64364、FUN_ram_02d65712、FUN_ram_02d6b6b8、FUN_ram_02e6869e、FUN_ram_02d6b4a2，使用字符串 " _________________________________________ …"，并访问全局量 LAB_ram_02d69b1a，根据条件分支处理。
// 名称：FUN_ram_02d69a2a
// 地址：0x2d69a2a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d69a2a(void)

{
  short sVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  int unaff_gp;
  undefined2 local_46;
  undefined4 local_44;
  int local_40;
  undefined1 auStack_3c [4];
  undefined2 local_38;

  local_40 = 0;
  FUN_ram_02d64364(0);
  iVar8 = *(int *)(unaff_gp + -0x2558);
  cVar2 = FUN_ram_02d65712(*(undefined4 *)(iVar8 + 0x4c));
  iVar8 = FUN_ram_02d6b6b8(*(undefined4 *)(iVar8 + 0x38));
  if (iVar8 < 0) {
    if (cVar2 == '\0') {
      uVar7 = 0x1289;
      goto LAB_ram_02d69b1a;
    }
  }
  else {
    pcVar6 = *(char **)(*(int *)(unaff_gp + -0x2558) + 0x38);
    if (((((*pcVar6 == 'V') && (pcVar6[1] == 'I')) && (pcVar6[2] == 'D')) &&
        ((pcVar6[3] == 'E' && (pcVar6[4] == 'O')))) && ((pcVar6[6] == 'C' && (pcVar6[7] == 'D')))) {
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
      uVar7 = 0x12ab;
LAB_ram_02d69b1a:
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",uVar7,"_VCD_NAV_DiscInsertProcess");
      FUN_ram_02d646ec(cVar2);
      return;
    }
    if (iVar8 < 0) {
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
    if ((iVar8 == 0) && (iVar3 == 0)) {
      FUN_ram_02e6869e("\n\n\n_________________________________________\n\n\n");
      FUN_ram_02e6869e("This is VCD1.1 Disc\n");
      FUN_ram_02e6869e("\n\n\n_________________________________________\n\n\n");
      *(undefined1 *)(*(int *)(unaff_gp + -0x2558) + 0xb4) = 1;
    }
  }
  else {
    iVar8 = FUN_ram_02d6b99c(*(undefined4 *)(iVar4 + 0x40),sVar1,*(undefined1 *)(iVar4 + 0xb4));
    if (iVar8 != 0) {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x12bf,"_VCD_NAV_DiscInsertProcess");
    }
    iVar8 = FUN_ram_02d6bb06(*(int *)(unaff_gp + -0x2558),
                             *(undefined1 *)(*(int *)(unaff_gp + -0x2558) + 0xb4));
    if (iVar8 == 0) {
      iVar8 = *(int *)(unaff_gp + -0x2558);
      iVar8 = FUN_ram_02d6bcfc((uint)*(byte *)(*(int *)(iVar8 + 0x38) + 0x38) *
                               (uint)**(ushort **)(iVar8 + 0x40),*(undefined4 *)(iVar8 + 0xb0),
                               *(undefined4 *)(iVar8 + 0x44),*(undefined4 *)(iVar8 + 0x48),&local_40
                              );
      if (iVar8 == 0) {
        iVar8 = *(int *)(unaff_gp + -0x2558);
        *(uint *)(iVar8 + 0x94) = (uint)**(ushort **)(iVar8 + 0x40);
        if (local_40 == 0) {
          FUN_ram_02e6869e("\n\n\n_________________________________________\n\n\n");
          FUN_ram_02e6869e("This is VCD1.1 Disc\n");
          FUN_ram_02e6869e("\n\n\n_________________________________________\n\n\n");
          uVar5 = 1;
LAB_ram_02d69c72:
          *(undefined1 *)(*(int *)(unaff_gp + -0x2558) + 0xb4) = uVar5;
        }
        else if (*(char *)(iVar8 + 0xb4) != '\x03') {
          FUN_ram_02e6869e("\n\n\n_________________________________________\n\n\n");
          FUN_ram_02e6869e("This is VCD2.0 Disc\n");
          FUN_ram_02e6869e("\n\n\n_________________________________________\n\n\n");
          uVar5 = 2;
          goto LAB_ram_02d69c72;
        }
        iVar8 = local_40;
      }
      else {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x12cb,"_VCD_NAV_DiscInsertProcess");
        iVar8 = 0;
      }
    }
    else {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x1305,"_VCD_NAV_DiscInsertProcess");
      iVar8 = 0;
    }
    FUN_ram_02d64364(iVar8);
  }
  cVar2 = *(char *)(*(int *)(unaff_gp + -0x2558) + 0xb4);
  if (cVar2 == '\x03') {
    *(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0xc0) = 0;
    uVar7 = 0x1c;
  }
  else if (cVar2 == '\x02') {
    uVar7 = 0x1d;
  }
  else {
    uVar7 = 0x1e;
  }
  FUN_ram_02ddc0b4(uVar7);
  iVar8 = *(int *)(*(int *)(unaff_gp + -0x2558) + 0x4c);
  FUN_ram_02d643ba(((uint)*(ushort *)(iVar8 + 0xc) - (uint)*(ushort *)(iVar8 + 10)) + 1);
  FUN_ram_02d63ebc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x4c),&local_44);
  FUN_ram_02d64406(local_44);
  FUN_ram_02d6693a();
  FUN_ram_02d644f2();
  FUN_ram_02d64558();
  FUN_ram_02d6750e(&local_40);
  FUN_ram_02e6869e("Total Trk [%d]\n",*(undefined2 *)(*(int *)(unaff_gp + -0x2558) + 0x88));
  FUN_ram_02e6869e("Total Disc Time [%d]\n",local_44);
  if (local_40 == 0) {
    iVar8 = FUN_ram_02d6957a(2,&local_46);
    if (-1 < iVar8) {
      FUN_ram_02d64b7c(local_46);
      FUN_ram_02d669a6(0);
      return;
    }
    FUN_ram_02d646ec(0);
    uVar7 = 0x1341;
LAB_ram_02d69df8:
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",uVar7,"_VCD_NAV_DiscInsertProcess");
    return;
  }
  if (local_40 == 0x10) {
    iVar8 = FUN_ram_02d66d74(1,&local_46);
    if (iVar8 != 0) {
      FUN_ram_02d646ec(0);
      uVar7 = 0x1353;
      goto LAB_ram_02d69df8;
    }
    FUN_ram_02d6bf1a(*(undefined4 *)(unaff_gp + -0x2558),local_46,auStack_3c);
    FUN_ram_02d64b7c(local_38);
    FUN_ram_02d68130(auStack_3c);
  }
  else {
    if (local_40 != 0x18) {
      return;
    }
    local_46 = *(undefined2 *)(*(int *)(*(int *)(unaff_gp + -0x2558) + 0x44) + 0x14);
    FUN_ram_02d6bf1a(*(int *)(unaff_gp + -0x2558),local_46,auStack_3c);
    FUN_ram_02d64b7c(local_38);
    FUN_ram_02d68130(auStack_3c);
  }
  FUN_ram_02d671ca(auStack_3c,0);
  return;
}
