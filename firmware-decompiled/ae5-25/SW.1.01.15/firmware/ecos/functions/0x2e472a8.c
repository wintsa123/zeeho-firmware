// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02e49c50、FUN_ram_02e5377c、FUN_ram_02e4d3a2、FUN_ram_02e4c648、FUN_ram_02e4c70a，使用字符串 "[%s]%s:w:"，并访问全局量 LAB_ram_02e47710，按多分支选择处理路径。
// 名称：FUN_ram_02e472a8
// 地址：0x2e472a8
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e472a8(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_gp;

  switch(param_1) {
  case 0:
    iVar3 = FUN_ram_02e49c50(param_2);
    break;
  case 1:
    iVar3 = FUN_ram_02e5377c();
    break;
  case 2:
    iVar3 = FUN_ram_02e4d3a2(param_2);
    break;
  case 3:
    iVar3 = FUN_ram_02e4c648(param_2);
    break;
  case 4:
    iVar3 = FUN_ram_02e4c70a(param_2);
    break;
  case 5:
    iVar3 = FUN_ram_02e4e064(param_2);
    break;
  case 6:
    iVar3 = FUN_ram_02e4e44a(param_2);
    break;
  case 7:
    iVar3 = FUN_ram_02e4e4b0(param_2);
    break;
  case 8:
    iVar3 = FUN_ram_02e4e5f0(param_2);
    break;
  case 9:
    iVar3 = FUN_ram_02e4e176(param_2);
    break;
  case 10:
    iVar3 = FUN_ram_02e4dc44(*param_2,param_2[1],param_2[2],param_2[3]);
    break;
  case 0xb:
    iVar3 = FUN_ram_02e4a93c(param_2);
    break;
  case 0xc:
    iVar3 = FUN_ram_02e540fe(0);
    if (iVar3 == 0) {
      iVar3 = FUN_ram_02e4f770(param_2);
    }
    break;
  case 0xd:
    iVar3 = FUN_ram_02e4f100(param_2);
    if (iVar3 != 0) {
      return iVar3;
    }
    param_2 = (int *)0x1;
    goto LAB_ram_02e47710;
  case 0xe:
    iVar3 = FUN_ram_02e4a75a(param_2);
    break;
  case 0xf:
    iVar3 = FUN_ram_02e540fe(0);
    if (iVar3 == 0) {
      iVar3 = FUN_ram_02e4a7cc(param_2);
    }
    break;
  case 0x10:
    iVar3 = FUN_ram_02e4ae7c(param_2);
    break;
  case 0x11:
    iVar3 = FUN_ram_02e4a9ce(param_2);
    break;
  case 0x12:
    iVar3 = FUN_ram_02e4aa32(param_2);
    break;
  case 0x13:
    iVar3 = FUN_ram_02e4aa98(param_2);
    break;
  case 0x14:
    iVar3 = FUN_ram_02e4aaf4(param_2);
    break;
  case 0x15:
    iVar3 = FUN_ram_02e4ab32(param_2);
    break;
  case 0x16:
    iVar3 = FUN_ram_02e4ab74(param_2);
    break;
  case 0x17:
    iVar3 = FUN_ram_02e4abbc(param_2);
    break;
  case 0x18:
    iVar3 = FUN_ram_02e4ac1e(param_3);
    break;
  case 0x19:
    iVar3 = FUN_ram_02e4ac32(param_2);
    break;
  case 0x1a:
    iVar3 = FUN_ram_02e4dda8(param_2);
    break;
  case 0x1b:
    iVar3 = FUN_ram_02e4ddca(param_2);
    break;
  case 0x1c:
    iVar3 = FUN_ram_02e4ac74(param_2);
    break;
  case 0x1d:
    iVar3 = FUN_ram_02e4ad20(param_2);
    break;
  case 0x1e:
    iVar3 = FUN_ram_02e4ade2(param_2);
    break;
  case 0x1f:
    iVar3 = FUN_ram_02e4acca(param_2);
    break;
  case 0x20:
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUDIF_CmdProcess");
    FUN_ram_02e6869e("NOT SUPPORT\n");
    iVar3 = -6;
    break;
  case 0x21:
    iVar3 = FUN_ram_02e4e41e(param_2);
    break;
  case 0x22:
    iVar3 = FUN_ram_02e4b12a(param_2);
    break;
  case 0x23:
    iVar3 = FUN_ram_02e4b1d8(param_2);
    break;
  case 0x24:
    iVar3 = FUN_ram_02e49ed0(param_2);
    break;
  case 0x25:
    iVar3 = FUN_ram_02e4f52a(param_2);
    break;
  case 0x26:
    iVar3 = FUN_ram_02e4a030(param_2);
    break;
  case 0x27:
    iVar3 = FUN_ram_02e4a64a(param_2,*param_3);
    break;
  case 0x28:
    iVar3 = FUN_ram_02e4fcb0(param_2,*param_3,param_3[1],param_3[2]);
    break;
  case 0x29:
    iVar3 = FUN_ram_02e5218c(*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],
                             param_2[6],param_2[7]);
    break;
  case 0x2a:
    iVar3 = FUN_ram_02e52320(param_2);
    break;
  case 0x2b:
    iVar3 = FUN_ram_02e5239c(param_2);
    break;
  case 0x2c:
    iVar3 = FUN_ram_02e52224(*param_2);
    break;
  case 0x2d:
    iVar3 = FUN_ram_02e522b8(*param_2);
    break;
  case 0x2e:
    iVar3 = FUN_ram_02e5245e(*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],
                             param_2[6],param_2[7],param_2[8],param_2[9],param_2[10],param_2[0xb],
                             param_2[0xc],param_2[0xd],param_2[0xe],param_2[0xf]);
    break;
  case 0x2f:
    iVar3 = FUN_ram_02e524d8(*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],
                             param_2[6],param_2[7],param_2[8],param_2[9],param_2[10],param_2[0xb],
                             param_2[0xc],param_2[0xd],param_2[0xe],param_2[0xf]);
    break;
  case 0x30:
    iVar3 = FUN_ram_02e528d0(param_2);
    break;
  case 0x31:
    iVar3 = FUN_ram_02e52916(param_2);
    break;
  case 0x32:
    iVar3 = FUN_ram_02e53e46(param_2);
    break;
  case 0x33:
    iVar3 = FUN_ram_02e545e8(param_2);
    break;
  case 0x34:
    iVar3 = FUN_ram_02e54628(param_2);
    break;
  case 0x35:
    iVar3 = FUN_ram_02e4e4fc(param_2);
    break;
  case 0x36:
    iVar3 = FUN_ram_02e4e554(param_2);
    break;
  case 0x37:
    iVar3 = FUN_ram_02e54bbc(param_2);
    break;
  case 0x38:
    iVar3 = FUN_ram_02e4a1a4(param_2);
    break;
  case 0x39:
    iVar3 = FUN_ram_02e52a42(param_2);
    break;
  case 0x3a:
    iVar3 = FUN_ram_02e52b1c(param_2);
    break;
  case 0x3b:
    iVar3 = FUN_ram_02e52956(param_2);
    break;
  case 0x3c:
    iVar3 = FUN_ram_02e54c2c(param_2);
    break;
  case 0x3d:
    iVar3 = FUN_ram_02e52552(param_3);
    break;
  case 0x3e:
    iVar3 = FUN_ram_02e525aa(param_3);
    break;
  case 0x3f:
    iVar3 = FUN_ram_02e52744(param_2);
    break;
  case 0x40:
    iVar3 = FUN_ram_02e52882(param_3);
    break;
  case 0x41:
    iVar3 = FUN_ram_02e4a41c(param_2);
    break;
  case 0x42:
    iVar3 = FUN_ram_02e4a50e(param_2);
    break;
  case 0x43:
    iVar3 = FUN_ram_02e52654(param_2);
    break;
  case 0x44:
    iVar3 = FUN_ram_02e52602(param_2);
    break;
  case 0x45:
    iVar3 = FUN_ram_02e54d72(*param_2,param_2[1]);
    break;
  case 0x46:
    iVar3 = FUN_ram_02e4f992(param_2);
    break;
  case 0x47:
    iVar3 = FUN_ram_02e4fa14(*param_2,param_2[1],param_2[2],param_2[3],param_2[4]);
    break;
  case 0x48:
    iVar3 = FUN_ram_02e4b39e(param_3);
    break;
  case 0x49:
    iVar3 = FUN_ram_02e4e52e(param_3);
    break;
  case 0x4a:
    iVar3 = FUN_ram_02d1a3fe("AVD HW_SCS Mutex",unaff_gp + 0x1070);
    if (iVar3 != 0) {
      return 1;
    }
    iVar3 = FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + 0x1070));
    if (iVar3 != 0) {
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUDIF_CmdProcess");
      FUN_ram_02e6869e("peAvd mutex lock fail\n");
    }
    *(int *)(unaff_gp + 0x107c) = *param_2;
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUDIF_CmdProcess");
    pcVar1 = "linux set single stream env(%d).\n";
    goto LAB_ram_02e47794;
  case 0x4b:
    iVar3 = FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + 0x1070));
    if (iVar3 != 0) {
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUDIF_CmdProcess");
      FUN_ram_02e6869e("peAvd mutex lock fail\n");
    }
    *param_2 = *(int *)(unaff_gp + 0x107c);
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUDIF_CmdProcess");
    pcVar1 = "linux get single stream env(%d).\n";
LAB_ram_02e47794:
    FUN_ram_02e6869e(pcVar1,*(undefined4 *)(unaff_gp + 0x107c));
    iVar3 = FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + 0x1070));
    if (iVar3 != 0) {
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUDIF_CmdProcess");
      FUN_ram_02e6869e("peAvd mutex unlock fail\n");
    }
switchD_ram_02e472ca_caseD_51:
    iVar3 = 0;
    break;
  case 0x4c:
    iVar3 = FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + 0x1070));
    if (iVar3 != 0) {
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUDIF_CmdProcess");
      FUN_ram_02e6869e("peAvd mutex lock fail\n");
    }
    if ((*param_2 == 0) && (*(int *)(unaff_gp + 0x1074) == 1)) {
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUDIF_CmdProcess");
      pcVar1 = "PE/AVD is playing, can\'t select other source.\n ";
LAB_ram_02e47926:
      FUN_ram_02e6869e(pcVar1);
      iVar3 = -1;
      goto LAB_ram_02e47960;
    }
    *(int *)(unaff_gp + 0x1078) = *param_2;
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUDIF_CmdProcess");
    pcVar1 = "set source pe/avd %d.\n";
    uVar4 = *(undefined4 *)(unaff_gp + 0x1078);
    goto LAB_ram_02e4795a;
  case 0x4d:
    iVar3 = FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + 0x1070));
    if (iVar3 != 0) {
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUDIF_CmdProcess");
      FUN_ram_02e6869e("peAvd mutex lock fail\n");
    }
    if ((*param_2 == 1) && (*(int *)(unaff_gp + 0x1078) == 0)) {
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUDIF_CmdProcess");
      pcVar1 = "PE/AVD is not selected, can\'t play PE/AVD.\n ";
      goto LAB_ram_02e47926;
    }
    *(int *)(unaff_gp + 0x1074) = *param_2;
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUDIF_CmdProcess");
    pcVar1 = "set source pe/avd state %d.\n";
    uVar4 = *(undefined4 *)(unaff_gp + 0x1074);
LAB_ram_02e4795a:
    FUN_ram_02e6869e(pcVar1,uVar4);
    iVar3 = 0;
LAB_ram_02e47960:
    iVar2 = FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + 0x1070));
    if (iVar2 != 0) {
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUDIF_CmdProcess");
      FUN_ram_02e6869e("peAvd mutex unlock fail\n");
    }
    return iVar3;
  case 0x4e:
    iVar3 = FUN_ram_02e5241a(param_2);
    break;
  case 0x4f:
    iVar3 = FUN_ram_02e4f208();
    break;
  case 0x50:
    iVar3 = FUN_ram_02e4f294(param_3);
    break;
  default:
    goto switchD_ram_02e472ca_caseD_51;
  case 0x52:
    iVar3 = FUN_ram_02e54efc(param_2);
    break;
  case 0x53:
    iVar3 = FUN_ram_02e54f40(param_2);
    break;
  case 0x54:
    iVar3 = FUN_ram_02e54f94(param_2,*param_3,*(undefined2 *)(param_3 + 1));
    break;
  case 0x56:
    iVar3 = FUN_ram_02e55260(param_2);
    break;
  case 0x59:
    iVar3 = FUN_ram_02e4f302();
    break;
  case 0x5a:
    iVar3 = FUN_ram_02e4f32e();
    break;
  case 0x5b:
    iVar3 = FUN_ram_02e4f900(param_3);
    break;
  case 0x5c:
    iVar3 = FUN_ram_02e4dfe8(param_2);
    break;
  case 0x5d:
    iVar3 = FUN_ram_02e4dfc0(param_2);
    break;
  case 0x5e:
LAB_ram_02e47710:
    iVar3 = FUN_ram_02e540fe(param_2);
    break;
  case 0x5f:
    iVar3 = FUN_ram_02e53496(param_2,*param_3);
    break;
  case 0x61:
    iVar3 = FUN_ram_02e4b40c(param_2,param_3);
  }
  return iVar3;
}
