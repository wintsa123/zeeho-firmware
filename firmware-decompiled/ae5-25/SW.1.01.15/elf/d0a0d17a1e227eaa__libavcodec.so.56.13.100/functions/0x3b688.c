// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_0009f8a8、av_log、abort、av_mallocz、FUN_00052000，使用字符串 "table size %i does not match needed %i "，并访问全局量 DAT_004556f0，根据条件分支处理。
// 名称：FUN_0003b688
// 地址：0x3b688
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0003b688(int param_1,int param_2)

{
  ushort uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  ushort *puVar7;
  int iVar8;
  undefined2 *local_44;
  int local_40;
  undefined *local_3c;
  undefined *local_38;
  undefined *local_34;

  local_40 = 0;
  local_44 = &DAT_004556f0;
  puVar4 = &DAT_006ebeec;
  local_3c = &DAT_004560fc;
  local_38 = &DAT_00456a9c;
  iVar6 = 0;
  local_34 = &DAT_0045575c;
  *(int *)(param_1 + 0x220) = param_2;
  puVar7 = &DAT_004556f0;
  puVar5 = &DAT_0045743c;
  do {
    uVar1 = *puVar7;
    local_40 = local_40 + 1;
    *(undefined **)(puVar4 + 4) = &DAT_006ec16c + iVar6 * 4;
    *(uint *)(puVar4 + 0xc) = (uint)uVar1;
    iVar6 = iVar6 + (uint)uVar1;
    FUN_0009f8a8(puVar4,9,0x4d,local_34 + 2,4,2,local_34,4,2,0,0,0,4);
    uVar1 = puVar7[1];
    *(undefined **)(puVar4 + 0x84) = &DAT_006ec16c + iVar6 * 4;
    *(uint *)(puVar4 + 0x8c) = (uint)uVar1;
    iVar6 = iVar6 + (uint)uVar1;
    FUN_0009f8a8(puVar4 + 0x80,9,0x4d,local_3c + 2,4,2,local_3c,4,2,0,0,0,4);
    uVar1 = puVar7[2];
    *(undefined **)(puVar4 + 0x104) = &DAT_006ec16c + iVar6 * 4;
    *(uint *)(puVar4 + 0x10c) = (uint)uVar1;
    iVar6 = iVar6 + (uint)uVar1;
    FUN_0009f8a8(puVar4 + 0x100,9,0x4d,local_38 + 2,4,2,local_38,4,2,0,0,0,4);
    uVar1 = puVar7[3];
    *(undefined **)(puVar4 + 0x184) = &DAT_006ec16c + iVar6 * 4;
    puVar2 = puVar4 + 0x180;
    *(uint *)(puVar4 + 0x18c) = (uint)uVar1;
    iVar6 = iVar6 + (uint)uVar1;
    puVar4 = puVar4 + 0x10;
    FUN_0009f8a8(puVar2,9,0x4d,puVar5 + 2,4,2,puVar5,4,2,0,0,0,4);
    puVar7 = puVar7 + 4;
    puVar5 = puVar5 + 0x134;
    local_3c = local_3c + 0x134;
    local_38 = local_38 + 0x134;
    local_34 = local_34 + 0x134;
  } while (local_40 != 8);
  local_3c = (undefined *)0x0;
  puVar5 = &DAT_0045821c;
  puVar4 = &DAT_006ebdec;
  puVar2 = &DAT_00457ddc;
  do {
    uVar1 = local_44[0x20];
    local_3c = (undefined *)((int)local_3c + 1);
    *(uint *)(puVar4 + 0xc) = (uint)uVar1;
    *(undefined **)(puVar4 + 4) = &DAT_006ec16c + iVar6 * 4;
    iVar6 = iVar6 + (uint)uVar1;
    FUN_0009f8a8(puVar4,9,0x22,puVar2 + 2,4,2,puVar2,4,2,0,0,0,4);
    uVar1 = local_44[0x21];
    local_44 = local_44 + 2;
    *(uint *)(puVar4 + 0x8c) = (uint)uVar1;
    *(undefined **)(puVar4 + 0x84) = &DAT_006ec16c + iVar6 * 4;
    iVar6 = iVar6 + (uint)uVar1;
    FUN_0009f8a8(puVar4 + 0x80,9,0x22,puVar5 + 2,4,2,puVar5,4,2,0,0,0,4);
    puVar5 = puVar5 + 0x88;
    puVar4 = puVar4 + 0x10;
    puVar2 = puVar2 + 0x88;
  } while (local_3c != (undefined *)0x8);
  DAT_006ec0f0 = &DAT_006ec16c + iVar6 * 4;
  iVar8 = iVar6 + 0x100;
  puVar4 = &DAT_006ec0ec;
  DAT_006ec0f8 = 0x80;
  FUN_0009f8a8(&DAT_006ec0ec,7,0xc,&DAT_0045865e,4,2,&DAT_0045865c,4,2,0,0,0,4);
  DAT_006ec100 = &DAT_006ec16c + (iVar6 + 0x80) * 4;
  iVar6 = 0x32;
  DAT_006ec108 = 0x80;
  FUN_0009f8a8(&DAT_006ec0fc,7,0xc,&DAT_0045868e,4,2,&DAT_0045868c,4,2,0,0,0,4);
  puVar5 = &DAT_004586bc;
  do {
    uVar1 = (&DAT_004556f0)[iVar6];
    *(undefined **)(puVar4 + 0x44) = &DAT_006ec16c + iVar8 * 4;
    iVar6 = iVar6 + 1;
    *(uint *)(puVar4 + 0x4c) = (uint)uVar1;
    iVar8 = iVar8 + (uint)uVar1;
    puVar2 = puVar4 + 0x40;
    puVar4 = puVar4 + 0x10;
    FUN_0009f8a8(puVar2,7,0xc,puVar5 + 2,4,2,puVar5,4,2,0,0,0,4);
    puVar5 = puVar5 + 0x30;
  } while (iVar6 != 0x36);
  if (iVar8 != 0x6df6) {
    av_log(0,0x10,"table size %i does not match needed %i\n",0x6df6,iVar8);
  }
  if (*(int *)(param_2 + 0x2c4) < 1) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","s->mb_width>0","libavcodec/intrax8.c",0x2b8);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar6 = param_1 + 0x1e0;
  uVar3 = av_mallocz(*(int *)(param_2 + 0x2c4) << 2);
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  FUN_00052000(param_1 + 0x1b4);
  FUN_0003a4ba(iVar6,*(undefined4 *)(param_1 + 0x1dc));
  FUN_0003a480(iVar6,param_1 + 0x28,&DAT_004aacfc);
  FUN_0003a480(iVar6,param_1 + 0xac,&DAT_004aad7c);
  FUN_0003a480(iVar6,param_1 + 0x130,&DAT_004aadbc);
  *(undefined4 *)(param_1 + 0x228) = 0x22330d;
  *(undefined4 *)(param_1 + 0x224) = 0x222de9;
  *(undefined4 *)(param_1 + 0x25c) = 0x22305d;
  *(undefined4 *)(param_1 + 0x22c) = 0x221d41;
  *(undefined1 **)(param_1 + 0x230) = &LAB_0022238c_1;
  *(undefined1 **)(param_1 + 0x234) = &LAB_002224dc_1;
  *(undefined1 **)(param_1 + 0x238) = &LAB_00222600_1;
  *(undefined1 **)(param_1 + 0x23c) = &LAB_00222720_1;
  *(undefined1 **)(param_1 + 0x240) = &LAB_002227c0_1;
  *(undefined1 **)(param_1 + 0x244) = &LAB_00222850_1;
  *(undefined1 **)(param_1 + 0x248) = &LAB_00222970_1;
  *(undefined1 **)(param_1 + 0x24c) = &LAB_00222a80_1;
  *(undefined1 **)(param_1 + 0x250) = &LAB_00222b14_1;
  *(undefined4 *)(param_1 + 0x254) = 0x222c35;
  *(undefined4 *)(param_1 + 600) = 0x222cfd;
  return;
}
