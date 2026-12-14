// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_rl32、avformat_new_stream、FUN_0007c720、av_mallocz、avpriv_request_sample，使用字符串 "DEC_56"，并访问全局量 LAB_000ac31e，根据条件分支处理。
// 名称：FUN_000abfd0
// 地址：0xabfd0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000abfd0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  longlong *plVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  longlong lVar17;
  undefined4 uVar18;
  uint local_44;
  int local_34;

  plVar6 = *(longlong **)(param_1 + 0xc);
  iVar9 = *(int *)(param_1 + 0x10);
  iVar2 = avio_rl32(iVar9);
  if (iVar2 != 0x46464952) {
    return -1;
  }
  avio_rl32(iVar9);
  iVar2 = avio_rl32(iVar9);
  if (iVar2 != 0x414d5758) {
    return -1;
  }
  iVar2 = avio_rl32(iVar9);
  if (iVar2 != 0x20746d66) {
    return -1;
  }
  uVar3 = avio_rl32(iVar9);
  iVar2 = avformat_new_stream(param_1,0);
  if (iVar2 == 0) {
LAB_000ac31e:
    local_34 = -0xc;
  }
  else {
    local_34 = FUN_0007c720(iVar9,*(undefined4 *)(iVar2 + 8),uVar3);
    if (local_34 < 0) {
      return local_34;
    }
    iVar10 = *(int *)(iVar2 + 8);
    *(undefined4 *)(iVar2 + 0xf4) = 0;
    if (*(char **)(iVar10 + 0x30) == "DEC_56") {
      if (*(int *)(iVar10 + 100) == 0) {
        *(undefined4 *)(iVar10 + 100) = 6;
        uVar3 = av_mallocz(0x26);
        iVar7 = *(int *)(iVar2 + 8);
        *(undefined4 *)(iVar10 + 0x60) = uVar3;
        iVar10 = *(int *)(iVar7 + 0x60);
        if (iVar10 == 0) goto LAB_000ac31e;
        *(undefined1 *)(iVar10 + 4) = 0x1f;
      }
      else {
        avpriv_request_sample(param_1,"Unexpected extradata (%d bytes)");
      }
    }
    else {
      avpriv_request_sample
                (param_1,"Unexpected codec (tag 0x04%x; id %d)",*(undefined4 *)(iVar10 + 0x34));
    }
    iVar10 = *(int *)(iVar2 + 8);
    if (*(int *)(iVar10 + 0x1a0) == 0) {
      pcVar5 = "Invalid channel count: %d\n";
    }
    else {
      if (*(int *)(iVar10 + 0x318) != 0) {
        avpriv_set_pts_info(iVar2,0x40,1,*(undefined4 *)(iVar10 + 0x19c));
        if (*(int *)(iVar9 + 0x34) == 0) {
          puVar4 = (undefined4 *)0x0;
          local_44 = 0;
          do {
            iVar7 = 0;
            iVar10 = avio_rl32(iVar9);
            uVar14 = avio_rl32(iVar9);
            uVar13 = (uint)uVar14;
            if (iVar10 == 0x61746164) {
              if (uVar13 == 0) {
                *(undefined4 *)plVar6 = 0xffffffff;
                *(undefined4 *)((int)plVar6 + 4) = 0x7fffffff;
              }
              else {
                lVar17 = avio_seek(iVar9,1,0,0,1);
                *plVar6 = lVar17 + (uVar14 & 0xffffffff);
              }
              iVar10 = *(int *)(iVar2 + 8);
              if (puVar4 == (undefined4 *)0x0 || local_44 == 0) {
                iVar9 = *(int *)(iVar10 + 0x48);
                if (iVar9 != 0) {
                  uVar8 = *(uint *)(iVar10 + 0x19c);
                  lVar17 = (ulonglong)(uVar13 * 8) * (ulonglong)uVar8;
                  uVar15 = FUN_000adb1c((int)lVar17,
                                        (int)((ulonglong)lVar17 >> 0x20) +
                                        uVar8 * (uVar13 >> 0x1d) + uVar13 * 8 * ((int)uVar8 >> 0x1f)
                                        ,iVar9,iVar9 >> 0x1f);
                  *(undefined8 *)(iVar2 + 0x38) = uVar15;
                }
              }
              else {
                iVar7 = *(int *)(iVar10 + 0x318) * *(int *)(iVar10 + 0x1a0) >> 3;
                if (iVar7 == 0) {
                  av_log(param_1,0x10,"Invalid bits_per_coded_sample %d for %d channels\n",
                         *(int *)(iVar10 + 0x318),*(int *)(iVar10 + 0x1a0));
                  local_34 = -0x41444e49;
                }
                else {
                  puVar11 = puVar4 + -1;
                  uVar15 = FUN_000adbbc(puVar4[local_44 + 0x3fffffff],0,iVar7);
                  *(undefined8 *)(iVar2 + 0x38) = uVar15;
                  uVar15 = avio_seek(iVar9,iVar2,0,0,1);
                  uVar13 = 0;
                  do {
                    uVar13 = uVar13 + 1;
                    iVar9 = *(int *)(*(int *)(iVar2 + 8) + 0x1b0);
                    uVar3 = 0;
                    uVar18 = 1;
                    uVar8 = iVar9 * uVar13;
                    puVar11 = puVar11 + 1;
                    uVar16 = FUN_000ad060(*puVar11,iVar7);
                    av_add_index_entry(iVar2,(int)((ulonglong)uVar16 >> 0x20),(uint)uVar15 + uVar8,
                                       (int)((ulonglong)uVar15 >> 0x20) +
                                       ((int)uVar8 >> 0x1f) + (uint)CARRY4((uint)uVar15,uVar8),
                                       (int)uVar16,0,iVar9,uVar3,uVar18);
                  } while (uVar13 < local_44);
                }
              }
              goto LAB_000ac092;
            }
            if (iVar10 == 0x73647064) {
              if (puVar4 != (undefined4 *)0x0) {
                av_log(param_1,0x10,"two dpds chunks present\n");
                local_34 = -0x41444e49;
                goto LAB_000ac092;
              }
              if (uVar13 << 0x1e != 0) {
                av_log(param_1,0x18,"dpds chunk size %lld not divisible by 4\n",uVar13 << 0x1e,
                       uVar13,0);
              }
              local_44 = uVar13 >> 2;
              uVar8 = local_44 - 1;
              if (0x1ffffffd < uVar8) {
                av_log(param_1,0x10,"dpds chunk size %lld invalid\n",uVar8,uVar13,0);
                return -0x41444e49;
              }
              puVar4 = (undefined4 *)av_malloc(local_44 * 4);
              if (puVar4 == (undefined4 *)0x0) goto LAB_000ac31e;
              puVar11 = puVar4;
              do {
                uVar3 = avio_rl32(iVar9);
                puVar12 = puVar11 + 1;
                *puVar11 = uVar3;
                puVar11 = puVar12;
              } while (puVar4 + local_44 != puVar12);
              uVar1 = -uVar8;
              uVar14 = CONCAT44(uVar1,(uVar13 - 4) + uVar8 * -4);
              iVar7 = ((3 < uVar13) - 1) +
                      ((uint)(uVar8 != 0) * -2 + (uint)CARRY4(uVar1,uVar1)) * 2 +
                      (uint)CARRY4(uVar8 * -2,uVar8 * -2) + (uint)CARRY4(uVar13 - 4,uVar8 * -4);
            }
            avio_skip(iVar9,(int)(uVar14 >> 0x20),(int)uVar14,iVar7);
          } while (*(int *)(iVar9 + 0x34) == 0);
          local_34 = -0x20464f45;
        }
        else {
          puVar4 = (undefined4 *)0x0;
          local_34 = -0x20464f45;
        }
LAB_000ac092:
        av_free(puVar4);
        return local_34;
      }
      pcVar5 = "Invalid bits_per_coded_sample: %d\n";
    }
    av_log(param_1,0x18,pcVar5);
    local_34 = -0x41444e49;
  }
  return local_34;
}
