// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_r8、avio_feof、avio_rl16、avpriv_request_sample、av_new_packet，使用字符串 "Packet not ending at a 16-bit boundary"，并访问全局量 LAB_00096130，按多分支选择处理路径。
// 名称：FUN_00095f54
// 地址：0x95f54
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00095f54(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined1 auStack_40 [4];
  int local_3c;
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  uVar5 = *(undefined4 *)(param_1 + 0x10);
  uVar4 = 0;
  do {
    uVar1 = avio_r8(uVar5);
    uVar4 = uVar4 << 8 | uVar1;
    iVar2 = avio_feof(uVar5);
    if (iVar2 != 0) {
      return -0x20464f45;
    }
  } while (uVar4 != 0x72f81f4e);
  uVar4 = avio_rl16(uVar5);
  uVar1 = avio_rl16(uVar5);
  if ((uVar1 & 0xf) != 0) {
    avpriv_request_sample(param_1,"Packet not ending at a 16-bit boundary");
  }
  iVar2 = av_new_packet(param_2,(int)(uVar1 + 0xf) >> 3 & 0xfffffffe);
  if (iVar2 != 0) {
    return iVar2;
  }
  lVar7 = avio_seek(uVar5,1,0,0,1);
  *(longlong *)(param_2 + 0x40) = lVar7 + -8;
  iVar2 = avio_read(uVar5,*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c));
  if (iVar2 < *(int *)(param_2 + 0x1c)) {
    av_free_packet(param_2);
    return -0x20464f45;
  }
  FUN_00095de4(*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x18),
               *(int *)(param_2 + 0x1c) >> 1);
  uVar1 = uVar4 & 0xff;
  uVar3 = extraout_r1;
  switch(uVar1) {
  case 1:
    local_3c = 0x1800;
    pcVar6 = "BAVCODEC_56";
    break;
  default:
    iVar2 = -0x45574150;
    avpriv_request_sample(param_1,"Data type 0x%04x in IEC 61937",uVar4);
LAB_00096130:
    av_free_packet(param_2);
    return iVar2;
  case 4:
    local_3c = 0x600;
    pcVar6 = "C_2.28";
    break;
  case 5:
    local_3c = 0x600;
    pcVar6 = "LIBAVCODEC_56";
    break;
  case 6:
  case 10:
    pcVar6 = "LIBAVCODEC_56";
    local_3c = 0x1200;
    break;
  case 7:
    local_2c = *(int *)(param_2 + 0x18);
    if (local_2c == 0) {
      uStack_1c = 8;
      uVar1 = 0;
      local_20 = 0;
    }
    else {
      local_20 = 0x38;
      uStack_1c = 0x40;
    }
    local_28 = local_2c + uVar1;
    local_24 = 0;
    uVar8 = avpriv_aac_parse_header(&local_2c,auStack_40);
    uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
    if ((int)uVar8 < 0) {
      iVar2 = -0x41444e49;
      av_log(param_1,0x10,"Invalid AAC packet in IEC 61937\n");
      goto LAB_00096130;
    }
    pcVar6 = "IBAVCODEC_56";
    local_3c = local_3c << 2;
    break;
  case 8:
    local_3c = 0xc00;
    pcVar6 = "C_2.28";
    break;
  case 9:
    local_3c = 0x2400;
    pcVar6 = "";
    break;
  case 0xb:
    local_3c = 0x800;
    pcVar6 = "AVCODEC_56";
    break;
  case 0xc:
    local_3c = 0x1000;
    pcVar6 = "AVCODEC_56";
    break;
  case 0xd:
    local_3c = 0x2000;
    pcVar6 = "AVCODEC_56";
  }
  iVar2 = (local_3c - *(int *)(param_2 + 0x1c)) + -8;
  avio_skip(uVar5,uVar3,iVar2,iVar2 >> 0x1f);
  if (*(int *)(param_1 + 0x18) == 0) {
    iVar2 = avformat_new_stream(param_1);
    if (iVar2 == 0) {
      av_free_packet(param_2);
      return -0xc;
    }
    iVar2 = *(int *)(iVar2 + 8);
    *(char **)(iVar2 + 0x30) = pcVar6;
    *(undefined4 *)(iVar2 + 8) = 1;
  }
  else if (*(char **)(*(int *)(**(int **)(param_1 + 0x1c) + 8) + 0x30) != pcVar6) {
    avpriv_report_missing_feature(param_1,"Codec change in IEC 61937");
    return -0x45574150;
  }
  if (*(int *)(param_1 + 0x430) == 0) {
    iVar2 = *(int *)(*(int *)(**(int **)(param_1 + 0x1c) + 8) + 0x19c);
    if (iVar2 != 0) {
      *(int *)(param_1 + 0x430) = iVar2 << 5;
    }
  }
  return 0;
}
