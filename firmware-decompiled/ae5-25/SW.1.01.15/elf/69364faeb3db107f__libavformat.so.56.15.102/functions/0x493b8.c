// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_rl32、av_log、av_image_check_size、avformat_new_stream、avpriv_set_pts_info，使用字符串 "incomplete header "，并访问全局量 LAB_000495e6，根据条件分支处理。
// 名称：FUN_000493b8
// 地址：0x493b8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000493b8(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined8 uVar11;

  puVar10 = *(undefined4 **)(param_1 + 0xc);
  uVar9 = *(undefined4 *)(param_1 + 0x10);
  uVar1 = avio_rl32(uVar9);
  uVar2 = avio_rl32(uVar9);
  uVar3 = avio_rl32(uVar9);
  iVar4 = avio_rl32(uVar9);
  uVar5 = avio_rl32(uVar9);
  if (*(int *)(*(int *)(param_1 + 0x10) + 0x34) != 0) {
    av_log(param_1,0x10,"incomplete header\n");
    iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x4c);
    if (iVar4 == 0) {
      iVar4 = -0x20464f45;
    }
    return iVar4;
  }
  iVar6 = av_image_check_size(uVar1,uVar2,0,param_1);
  if (iVar6 < 0) {
    return -0x41444e49;
  }
  if (uVar3 == 0) {
    puVar10[7] = 0;
  }
  else {
    if (0x7ffffff1 < uVar3 - 0xe) {
      av_log(param_1,0x10,"invalid sample rate: %u\n",uVar3);
      return -0x41444e49;
    }
    if (1 < iVar4 - 1U) {
      av_log(param_1,0x10,"invalid bytes per sample: %u\n",iVar4);
      return -0x41444e49;
    }
    if (1 < uVar5 - 1) {
      av_log(param_1,0x10,"invalid channels: %u\n",uVar5);
      return -0x41444e49;
    }
    puVar10[7] = 1;
  }
  puVar7 = (undefined4 *)avformat_new_stream(param_1,0);
  if (puVar7 == (undefined4 *)0x0) {
LAB_000495e6:
    iVar4 = -0xc;
  }
  else {
    avpriv_set_pts_info(puVar7,0x21,1,0xe);
    iVar6 = puVar7[2];
    *(undefined8 *)(puVar7 + 0xc) = 0;
    *puVar10 = *puVar7;
    *(undefined4 *)(iVar6 + 0x78) = uVar1;
    *(undefined4 *)(iVar6 + 0x7c) = uVar2;
    *(undefined4 *)(iVar6 + 0x30) = 0x30;
    *(undefined4 *)(iVar6 + 8) = 0;
    *(undefined4 *)(iVar6 + 0x34) = 0;
    uVar11 = FUN_0009f3ec(iVar6,uVar9,0x10000);
    iVar6 = (int)((ulonglong)uVar11 >> 0x20);
    if ((int)uVar11 < 0) {
      return (int)uVar11;
    }
    if (puVar10[7] != 0) {
      puVar10[7] = 1;
      puVar7 = (undefined4 *)avformat_new_stream(param_1,0);
      if (puVar7 == (undefined4 *)0x0) goto LAB_000495e6;
      avpriv_set_pts_info(puVar7,0x3f,1,uVar3);
      *(undefined8 *)(puVar7 + 0xc) = 0;
      iVar6 = puVar7[2];
      puVar10[1] = *puVar7;
      uVar1 = 0x10005;
      *(undefined4 *)(iVar6 + 8) = 1;
      *(uint *)(iVar6 + 0x1a0) = uVar5;
      if (uVar5 < 2) {
        uVar2 = 4;
      }
      if (1 < uVar5) {
        uVar2 = 3;
      }
      *(undefined4 *)(iVar6 + 0x34) = 1;
      if (iVar4 != 1) {
        uVar1 = 0x10000;
      }
      *(undefined4 *)(iVar6 + 0x1c0) = uVar2;
      *(undefined4 *)(iVar6 + 0x1c4) = 0;
      *(uint *)(iVar6 + 0x19c) = uVar3;
      iVar8 = uVar5 * iVar4;
      *(int *)(iVar6 + 0x318) = iVar4 << 3;
      *(uint *)(iVar6 + 0x48) = uVar5 * iVar4 * uVar3 * 8;
      puVar10[4] = iVar8;
      *(int *)(iVar6 + 0x1b0) = iVar8;
      *(undefined4 *)(iVar6 + 0x30) = uVar1;
      if ((uVar3 * -0x49249249 >> 1 | uVar3 * -0x80000000) < 0x12492493) {
        iVar8 = iVar8 * (uVar3 / 0xe);
        puVar10[2] = iVar8;
        puVar10[3] = iVar8;
      }
      else {
        iVar4 = iVar8 * (uVar3 / 0xe);
        puVar10[2] = iVar4;
        puVar10[3] = iVar8 + iVar4;
      }
      puVar10[5] = 0;
    }
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    puVar10[6] = 1;
    uVar11 = avio_seek(uVar1,iVar6,0,0,1);
    *(undefined8 *)(puVar10 + 8) = uVar11;
    iVar4 = 0;
  }
  return iVar4;
}
