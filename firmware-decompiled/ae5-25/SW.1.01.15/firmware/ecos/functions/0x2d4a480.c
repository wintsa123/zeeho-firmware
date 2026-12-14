// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1b4fc、FUN_ram_02d10b6c、FUN_ram_02d7515a，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d4a7ae，按多分支选择处理路径。
// 名称：FUN_ram_02d4a480
// 地址：0x2d4a480
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4a480(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  int unaff_gp;
  int local_48 [6];

  if (param_1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","di_daemon.c",0x135,"_DI_SendDiscType2MainApp");
    return 0xffffffff;
  }
  puVar11 = *(uint **)(param_1 + 0x54);
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","di_daemon.c",0x13d,"_DI_SendDiscType2MainApp");
    return 0xfffffffe;
  }
  if (0xd < *(uint *)(param_1 + 0x20)) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","di_daemon.c",0x143,"_DI_SendDiscType2MainApp");
    return 0xfffffffd;
  }
  iVar3 = FUN_ram_02d1b4fc(0x19000);
  if (iVar3 == 0) {
    uVar6 = 0x14a;
LAB_ram_02d4a7ae:
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","di_daemon.c",uVar6,"_DI_SendDiscType2MainApp");
    return 0xfffffffc;
  }
  uVar4 = *(uint *)(param_1 + 0x20);
  if (((uVar4 - 5 < 5) || (uVar4 < 4)) || (uVar4 == 0xd)) {
    FUN_ram_02d10b6c(iVar3,0,0x19000);
    local_48[0] = 0x1000;
    local_48[1] = 0x10;
    if (*(int *)(param_1 + 0x20) == 1) {
      local_48[2] = 4;
      local_48[3] = 0x10;
      local_48[4] = 0;
      uVar6 = *(undefined4 *)(param_1 + 0x28);
      uVar5 = 0x200b;
      uVar7 = 6;
      local_48[5] = iVar3;
    }
    else {
      local_48[3] = 0;
      uVar6 = *(undefined4 *)(param_1 + 0x28);
      local_48[2] = iVar3;
      if (*(int *)(param_1 + 0x20) - 2U < 2) {
        uVar5 = 0x200c;
        uVar7 = 4;
      }
      else {
        uVar5 = 0x2005;
        uVar7 = 3;
      }
    }
    cVar2 = FUN_ram_02d7515a(uVar6,uVar5,local_48,uVar7);
    if (cVar2 != '\0') {
      FUN_ram_02e6869e("%s:line %d fs_fgetinfo err !\n","_DI_SendDiscType2MainApp",0x178);
    }
    iVar8 = 0;
    iVar9 = 0;
    do {
      piVar1 = (int *)(iVar3 + iVar8);
      iVar8 = iVar8 + 0x20;
      iVar9 = iVar9 + *piVar1;
    } while (iVar8 != 0x2000);
    uVar4 = 0;
    if (iVar9 == 0) {
      uVar10 = 1;
      do {
        FUN_ram_02d10b6c(iVar3,0,0x19000);
        local_48[0] = uVar10 * 5000;
        uVar4 = uVar10 & 0xff;
        if (*(int *)(param_1 + 0x20) == 1) {
          uVar6 = *(undefined4 *)(param_1 + 0x28);
          uVar5 = 0x200b;
          uVar7 = 6;
        }
        else {
          uVar6 = *(undefined4 *)(param_1 + 0x28);
          if (*(int *)(param_1 + 0x20) - 2U < 2) {
            uVar5 = 0x200c;
            uVar7 = 4;
          }
          else {
            uVar5 = 0x2005;
            uVar7 = 3;
          }
        }
        cVar2 = FUN_ram_02d7515a(uVar6,uVar5,local_48,uVar7);
        if (cVar2 != '\0') {
          FUN_ram_02e6869e("%s:line %d fs_fgetinfo err !\n","_DI_SendDiscType2MainApp",400);
        }
        iVar8 = 0;
        iVar9 = 0;
        do {
          piVar1 = (int *)(iVar3 + iVar8);
          iVar8 = iVar8 + 0x20;
          iVar9 = iVar9 + *piVar1;
        } while (iVar8 != 0x2000);
        if (iVar9 != 0) goto LAB_ram_02d4a690;
        uVar4 = uVar10 + 1;
        FUN_ram_02e6869e(" Error !!! Step %d: LBA[%d] still got a undefined Disc ID \n",uVar10,
                         local_48[0]);
        uVar10 = uVar4;
      } while (uVar4 != 10);
      uVar4 = 9;
    }
LAB_ram_02d4a690:
    *puVar11 = iVar9 + uVar4 & 0x7fffffff;
    FUN_ram_02e6869e("\n\n###########################################\n");
    FUN_ram_02e6869e("DiscType[%d] DiscID[0x%x] bRSMFlg[%d]\n",*(undefined4 *)(param_1 + 0x20),
                     *puVar11,uVar4);
    FUN_ram_02e6869e("###########################################\n\n");
    uVar4 = *puVar11 & 0x7fffffff;
  }
  else {
    *puVar11 = 0x7fffffff;
    uVar4 = 0xffffffff;
  }
  *(uint *)(unaff_gp + 0x1f774) = uVar4;
  puVar11[1] = *(uint *)(param_1 + 0x24);
  FUN_ram_02d1b5ec(iVar3,0x2ffd000);
  switch(*(undefined4 *)(param_1 + 0x20)) {
  case 0:
    *(undefined4 *)(unaff_gp + 0x1f708) = 7;
    uVar6 = 0x1020;
    break;
  case 1:
    *(undefined4 *)(unaff_gp + 0x1f708) = 6;
    uVar6 = 0x101e;
    break;
  case 2:
    *(undefined4 *)(unaff_gp + 0x1f708) = 4;
    uVar6 = 0x101c;
    break;
  case 3:
    *(undefined4 *)(unaff_gp + 0x1f708) = 5;
    uVar6 = 0x101b;
    break;
  default:
    uVar6 = 0x21b;
    goto LAB_ram_02d4a7ae;
  case 5:
    *(undefined4 *)(unaff_gp + 0x1f708) = 1;
    uVar6 = 0x1018;
    break;
  case 6:
    *(undefined4 *)(unaff_gp + 0x1f708) = 2;
    uVar6 = 0x1019;
    break;
  case 7:
    *(undefined4 *)(unaff_gp + 0x1f708) = 3;
    uVar6 = 0x101a;
    break;
  case 10:
    *(undefined4 *)(unaff_gp + 0x1f708) = 9;
    uVar6 = 0x101f;
    break;
  case 0xb:
    *(undefined4 *)(unaff_gp + 0x1f708) = 0xb;
    uVar6 = 0x1022;
    break;
  case 0xc:
    *(undefined4 *)(unaff_gp + 0x1f708) = 0;
    uVar6 = 0x1023;
    break;
  case 0xd:
    *(undefined4 *)(unaff_gp + 0x1f708) = 0xc;
    uVar6 = 0x1021;
  }
  FUN_ram_02d4a450(uVar6,*(undefined4 *)(unaff_gp + -0x25f0));
  return 0;
}
