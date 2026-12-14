// 功能：实现 avpriv_flac_parse_streaminfo：解析输入并执行相应处理流程；调用 av_log、av_get_channel_layout_nb_channels、FUN_000fc3cc，使用字符串 "invalid max blocksize: %d "，并访问全局量 LAB_000fc496，根据条件分支处理。
// 名称：avpriv_flac_parse_streaminfo
// 地址：0xfc4f4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void avpriv_flac_parse_streaminfo(int param_1,uint *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  if (param_3 == 0) {
    iVar7 = 1;
    iVar6 = 1;
    iVar8 = 1;
    iVar5 = 1;
    iVar1 = 1;
    iStack_30 = 1;
    iStack_2c = 1;
    iVar4 = 0;
    iStack_34 = 0;
  }
  else {
    iVar7 = 0xe;
    iStack_30 = 0xd;
    iStack_2c = 0x10;
    iVar8 = 10;
    iVar4 = 4;
    iVar5 = 0xc;
    iVar1 = 2;
    iVar6 = 7;
    iStack_34 = 7;
  }
  uVar2 = (*(uint *)(param_3 + iVar1) << 0x18 | (*(uint *)(param_3 + iVar1) >> 8 & 0xff) << 0x10) >>
          0x10;
  param_2[3] = uVar2;
  if (uVar2 < 0x10) {
    av_log(param_1,0x18,"invalid max blocksize: %d\n");
    param_2[3] = 0x10;
  }
  uVar2 = *(uint *)(param_3 + iVar6);
  iVar1 = *(int *)(param_1 + 0x1c0);
  iVar6 = *(int *)(param_1 + 0x1c4);
  param_2[4] = (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8) >> 8;
  uVar2 = *(uint *)(param_3 + iVar8);
  uVar9 = (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8) >> 0xc;
  *param_2 = uVar9;
  uVar2 = *(uint *)(param_3 + iVar5);
  uVar3 = (((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
            uVar2 >> 0x18) << iVar4) >> 0x1d) + 1;
  param_2[1] = uVar3;
  uVar2 = *(uint *)(param_3 + iVar5);
  uVar2 = (((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
            uVar2 >> 0x18) << iStack_34) >> 0x1b) + 1;
  param_2[2] = uVar2;
  *(uint *)(param_1 + 0x31c) = uVar2;
  *(uint *)(param_1 + 0x1a0) = uVar3;
  *(uint *)(param_1 + 0x19c) = uVar9;
  if (iVar6 != 0 || iVar1 != 0) {
    iVar1 = av_get_channel_layout_nb_channels(iVar1,iVar6);
    if (iVar1 == *(int *)(param_1 + 0x1a0)) goto LAB_000fc496;
  }
  FUN_000fc3cc(param_1);
LAB_000fc496:
  uVar2 = *(uint *)(param_3 + iStack_30);
  param_2[6] = *(uint *)(param_3 + iVar7) << 0x18 | (*(uint *)(param_3 + iVar7) >> 8 & 0xff) << 0x10
               | (*(uint *)(param_3 + iStack_2c) << 0x18 |
                 (*(uint *)(param_3 + iStack_2c) >> 8 & 0xff) << 0x10) >> 0x10;
  param_2[7] = ((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                uVar2 >> 0x18) << iVar4) >> 0x1c;
  return;
}
