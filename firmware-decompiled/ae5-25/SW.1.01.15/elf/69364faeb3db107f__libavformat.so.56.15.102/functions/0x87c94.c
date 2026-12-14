// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、av_new_packet、memcpy、avpriv_report_missing_feature、Unsupported，使用字符串 "Too short RTP/HEVC packet, got %d bytes "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00087c94
// 地址：0x87c94
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00087c94(undefined4 param_1,int *param_2,undefined4 *param_3,int param_4,undefined4 param_5,
                byte *param_6,size_t param_7)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  byte *__src;
  undefined2 local_24;

  if ((int)param_7 < 3) {
    iVar3 = -0x41444e49;
    av_log(param_1,0x10,"Too short RTP/HEVC packet, got %d bytes\n",param_7);
  }
  else {
    bVar2 = *param_6;
    bVar1 = param_6[1];
    uVar4 = (bVar2 & 0x7f) >> 1;
    if ((bVar2 & 1) == 0 && bVar1 >> 3 == 0) {
      if ((bVar1 & 7) == 0) {
        iVar3 = -0x41444e49;
        av_log(param_1,0x10,"Illegal temporal ID in RTP/HEVC packet\n");
      }
      else if (uVar4 < 0x33) {
        if (uVar4 == 0x31) {
          if (*param_2 == 0) {
            param_7 = param_7 - 3;
            __src = param_6 + 3;
          }
          else {
            param_7 = param_7 - 5;
            __src = param_6 + 5;
          }
          if ((int)param_7 < 1) {
            if (param_7 == 0) {
              iVar3 = -0xb;
            }
            else {
              av_log(param_1,0x10,"Too short RTP/HEVC packet, got %d bytes of NAL unit type %d\n",
                     param_7,0x31);
              iVar3 = -0x41444e49;
            }
          }
          else {
            uVar4 = (uint)param_6[2];
            local_24 = CONCAT11(bVar1,bVar2 & 0x81 | (byte)((uVar4 & 0x3f) << 1));
            if ((int)(uVar4 << 0x18) < 0) {
              if ((int)(uVar4 << 0x19) < 0) {
                iVar3 = -0x41444e49;
                av_log(param_1,0x10,"Illegal combination of S and E bit in RTP/HEVC packet\n");
              }
              else {
                iVar3 = av_new_packet(param_4,param_7 + 6);
                if (iVar3 < 0) {
                  return iVar3;
                }
                **(undefined4 **)(param_4 + 0x18) = 0x1000000;
                *(undefined2 *)(*(int *)(param_4 + 0x18) + 4) = local_24;
                memcpy((void *)(*(int *)(param_4 + 0x18) + 6),__src,param_7);
              }
            }
            else {
              iVar3 = av_new_packet(param_4,param_7);
              if (iVar3 < 0) {
                return iVar3;
              }
              memcpy(*(void **)(param_4 + 0x18),__src,param_7);
            }
          }
        }
        else if (uVar4 == 0x32) {
          iVar3 = -0x45574150;
          avpriv_report_missing_feature(param_1,"PACI packets for RTP/HEVC\n");
        }
        else {
          if (uVar4 == 0x30) {
            if (*param_2 == 0) {
              param_6 = param_6 + 2;
              param_7 = param_7 - 2;
            }
            else {
              param_7 = param_7 - 4;
              param_6 = param_6 + 4;
              if ((int)param_7 < 1) {
                av_log(param_1,0x10,"Too short RTP/HEVC packet, got %d bytes of NAL unit type %d\n",
                       param_7,0x30);
                return -0x41444e49;
              }
            }
          }
          iVar3 = av_new_packet(param_4,param_7 + 4);
          if (iVar3 < 0) {
            return iVar3;
          }
          **(undefined4 **)(param_4 + 0x18) = 0x1000000;
          memcpy((void *)(*(int *)(param_4 + 0x18) + 4),param_6,param_7);
        }
        *(undefined4 *)(param_4 + 0x20) = *param_3;
      }
      else {
        iVar3 = -0x41444e49;
        av_log(param_1,0x10,"Unsupported (HEVC) NAL type (%d)\n");
      }
    }
    else {
      iVar3 = -0x45574150;
      avpriv_report_missing_feature(param_1,"Multi-layer HEVC coding\n");
    }
  }
  return iVar3;
}
