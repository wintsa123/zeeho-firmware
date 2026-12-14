// 功能：内部函数：中止执行流程或报告断言失败；调用 avio_rl32、avio_rb32、av_log、avio_skip、FUN_0009f228，使用字符串 "Invalid negative data size \'%d\' found "，并访问全局量 DAT_000af260，根据条件分支处理。
// 名称：FUN_00029bf8
// 地址：0x29bf8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00029bf8(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  byte abStack_3b [11];
  char *local_30;
  undefined4 uStack_2c;
  undefined4 local_24;

  uVar11 = *(undefined4 *)(param_1 + 0x10);
  iVar1 = avio_rl32(uVar11);
  if (iVar1 == 0x646e732e) {
    iVar1 = avio_rb32(uVar11);
    uVar2 = avio_rb32(uVar11);
    if ((int)uVar2 < -1) {
      av_log(param_1,0x10,"Invalid negative data size \'%d\' found\n",uVar2);
      uVar11 = 0xbebbb1b7;
    }
    else {
      iVar3 = avio_rb32(uVar11);
      iVar4 = avio_rb32(uVar11);
      uVar12 = avio_rb32(uVar11);
      uVar5 = (uint)uVar12;
      if (0x18 < iVar1) {
        avio_skip(uVar11,(int)((ulonglong)uVar12 >> 0x20),iVar1 + -0x18,iVar1 + -0x18 >> 0x1f);
      }
      iVar1 = FUN_0009f228(&DAT_000af260,iVar3);
      if (iVar1 == 0) {
        avpriv_request_sample(param_1,"unknown or unsupported codec tag: %u",iVar3);
        uVar11 = 0xbaa8beb0;
      }
      else {
        uVar6 = av_get_bits_per_sample();
        if (iVar1 == 0x36323747) {
          if (iVar3 == 0x37323632) {
            uVar6 = 2;
          }
          else {
            local_24 = 0x5030004;
            if (3 < iVar3 - 0x17U) {
              local_30 = "libavformat/au.c";
              uStack_2c = 0x72;
              av_log(0,0,"Assertion %s failed at %s:%d\n","id >= 23 && id < 23 + 4");
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar6 = (uint)abStack_3b[iVar3];
          }
        }
        else if (uVar6 == 0) {
          avpriv_request_sample(param_1,"Unknown bits per sample");
          return 0xbaa8beb0;
        }
        if ((uVar5 == 0) ||
           (uVar7 = FUN_000ad2d8(0x7fffffff,(int)(uVar6 << 10) >> 3), uVar7 <= uVar5)) {
          av_log(param_1,0x10,"Invalid number of channels %u\n",uVar5);
          uVar11 = 0xbebbb1b7;
        }
        else if (iVar4 < 1) {
          av_log(param_1,0x10,"Invalid sample rate: %u\n",iVar4);
          uVar11 = 0xbebbb1b7;
        }
        else {
          iVar8 = avformat_new_stream(param_1,0);
          if (iVar8 == 0) {
            uVar11 = 0xfffffff4;
          }
          else {
            iVar10 = *(int *)(iVar8 + 8);
            iVar9 = 1;
            *(int *)(iVar10 + 0x34) = iVar3;
            *(undefined4 *)(iVar10 + 8) = 1;
            if (0xf < (int)(uVar6 * uVar5)) {
              iVar9 = (int)(uVar6 * uVar5) >> 3;
            }
            *(int *)(iVar10 + 0x30) = iVar1;
            *(int *)(iVar10 + 0x19c) = iVar4;
            *(uint *)(iVar10 + 0x1a0) = uVar5;
            *(uint *)(iVar10 + 0x318) = uVar6;
            *(int *)(iVar10 + 0x1b0) = iVar9;
            *(uint *)(iVar10 + 0x48) = uVar6 * uVar5 * iVar4;
            if (uVar2 != 0xffffffff) {
              uVar12 = FUN_000adb1c(uVar2 << 3,((int)uVar2 >> 0x1f) << 3 | uVar2 >> 0x1d,
                                    (int)((longlong)(int)uVar5 * (longlong)(int)uVar6),
                                    (int)((ulonglong)((longlong)(int)uVar5 * (longlong)(int)uVar6)
                                         >> 0x20));
              *(undefined8 *)(iVar8 + 0x38) = uVar12;
            }
            *(undefined8 *)(iVar8 + 0x30) = 0;
            avpriv_set_pts_info(iVar8,0x40,1,iVar4);
            uVar11 = 0;
          }
        }
      }
    }
  }
  else {
    uVar11 = 0xbebbb1b7;
  }
  return uVar11;
}
