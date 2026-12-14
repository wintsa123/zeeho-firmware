// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_0001ebb0、__isoc99_sscanf、av_log、avio_seek、avformat_new_stream，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001ebde
// 地址：0x1ebde
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ebde(int param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int local_34;
  int local_30;
  undefined1 auStack_2c [20];

  uVar4 = *(undefined4 *)(param_1 + 0x10);
  piVar5 = *(int **)(param_1 + 0xc);
  FUN_0001ebb0(uVar4,auStack_2c);
  FUN_0001ebb0(uVar4,auStack_2c);
  iVar1 = __isoc99_sscanf(auStack_2c,"%d",piVar5);
  if (iVar1 == 1) {
    FUN_0001ebb0(uVar4,auStack_2c);
    FUN_0001ebb0(uVar4,auStack_2c);
    FUN_0001ebb0(uVar4,auStack_2c);
    iVar1 = __isoc99_sscanf(auStack_2c,"%d",&local_34);
    if (iVar1 == 1) {
      FUN_0001ebb0(uVar4,auStack_2c);
      FUN_0001ebb0(uVar4,auStack_2c);
      iVar1 = __isoc99_sscanf(auStack_2c,"%d",&local_30);
      if (iVar1 == 1) {
        FUN_0001ebb0(uVar4,auStack_2c);
        FUN_0001ebb0(uVar4,auStack_2c);
        FUN_0001ebb0(uVar4,auStack_2c);
        if (*piVar5 < 1) {
          av_log(param_1,0x10,"packet_size %d is invalid\n");
          uVar4 = 0xbebbb1b7;
        }
        else {
          iVar1 = avio_seek(uVar4,extraout_r1,0,0,1);
          piVar5[1] = iVar1;
          iVar1 = avformat_new_stream(param_1,0);
          if (iVar1 == 0) {
            uVar4 = 0xfffffff4;
          }
          else {
            iVar3 = *(int *)(iVar1 + 8);
            *(undefined4 *)(iVar3 + 8) = 1;
            *(undefined4 *)(iVar3 + 0x30) = 0x1101b;
            if (local_34 == 0) {
              *(undefined4 *)(iVar3 + 0x1a0) = 1;
              *(undefined4 *)(iVar3 + 0x1c0) = 4;
              *(undefined4 *)(iVar3 + 0x1c4) = 0;
            }
            else {
              *(undefined4 *)(iVar3 + 0x1a0) = 2;
              *(undefined4 *)(iVar3 + 0x1c0) = 3;
              *(undefined4 *)(iVar3 + 0x1c4) = 0;
            }
            *(undefined4 *)(iVar3 + 0x19c) = 0xac44;
            if (0 < local_30) {
              uVar4 = FUN_000ad2d8();
              *(undefined4 *)(iVar3 + 0x19c) = uVar4;
            }
            iVar2 = *piVar5;
            *(undefined4 *)(iVar3 + 0x318) = 4;
            *(int *)(iVar3 + 0x1b0) = iVar2;
            *(int *)(iVar3 + 0x48) = *(int *)(iVar3 + 0x1a0) * *(int *)(iVar3 + 0x19c) * 4;
            avpriv_set_pts_info(iVar1,0x20,1);
            uVar4 = 0;
          }
        }
      }
      else {
        av_log(param_1,0x10,"Failed parsing rate_divisor\n");
        uVar4 = 0xbebbb1b7;
      }
    }
    else {
      av_log(param_1,0x10,"Failed parsing stereo flag\n");
      uVar4 = 0xbebbb1b7;
    }
  }
  else {
    av_log(param_1,0x10,"Failed parsing packet size\n");
    uVar4 = 0xbebbb1b7;
  }
  return uVar4;
}
