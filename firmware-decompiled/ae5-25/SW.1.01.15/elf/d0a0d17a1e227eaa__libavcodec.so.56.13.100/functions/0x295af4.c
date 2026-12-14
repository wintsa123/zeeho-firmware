// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_003409a8、av_packet_get_side_data、memcpy、av_image_get_linesize、av_log，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00295af4
// 地址：0x295af4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

size_t FUN_00295af4(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  size_t sVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  size_t sVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  void *pvVar12;

  iVar11 = *(int *)(param_4 + 0x18);
  sVar7 = *(size_t *)(param_4 + 0x1c);
  iVar6 = *(int *)(param_1 + 0x3c);
  iVar4 = *(int *)(param_1 + 0x78);
  iVar8 = *(int *)(param_1 + 0x318);
  *(int *)(iVar6 + 0x14) = iVar11;
  *(size_t *)(iVar6 + 0x18) = sVar7;
  sVar1 = FUN_003409a8(param_1,*(undefined4 *)(iVar6 + 4));
  if (-1 < (int)sVar1) {
    if (*(int *)(param_1 + 0x318) - 2U < 7) {
      pvVar5 = (void *)av_packet_get_side_data(param_4,0);
      iVar3 = *(int *)(iVar6 + 4);
      pvVar12 = (void *)(iVar6 + 0x1c);
      if (pvVar5 != (void *)0x0) {
        *(undefined4 *)(iVar3 + 0x130) = 1;
        pvVar12 = memcpy(pvVar12,pvVar5,0x400);
      }
      memcpy(*(void **)(iVar3 + 4),pvVar12,0x400);
    }
    uVar9 = iVar8 * iVar4 + 0x1f;
    uVar10 = uVar9 & 0xffffffe0 & ~((int)uVar9 >> 0x20);
    if ((int)uVar9 < 0) {
      uVar10 = (uVar9 & 0xffffffe0) + 7;
    }
    iVar4 = (int)uVar10 >> 3;
    if (*(int *)(param_1 + 0x7c) * iVar4 == *(int *)(param_4 + 0x1c)) {
      sVar1 = av_image_get_linesize
                        (*(undefined4 *)(param_1 + 0x8c),*(undefined4 *)(param_1 + 0x78),0);
      if ((int)sVar1 < 0) {
        return sVar1;
      }
      puVar2 = *(undefined4 **)(iVar6 + 4);
      if (0 < *(int *)(param_1 + 0x7c)) {
        pvVar5 = (void *)*puVar2;
        pvVar12 = (void *)(iVar4 * (*(int *)(param_1 + 0x7c) + -1) + *(int *)(param_4 + 0x18));
        iVar8 = 0;
        do {
          if (*(int *)(param_1 + 0x318) == 4) {
            iVar11 = *(int *)(param_1 + 0x78);
            if (iVar11 < 2) {
              iVar3 = 0;
            }
            else {
              iVar3 = 0;
              do {
                *(byte *)((int)pvVar5 + iVar3) = *(byte *)((int)pvVar12 + (iVar3 >> 1)) >> 4;
                *(byte *)((int)pvVar5 + iVar3 + 1) = *(byte *)((int)pvVar12 + (iVar3 >> 1)) & 0xf;
                iVar11 = *(int *)(param_1 + 0x78);
                iVar3 = iVar3 + 2;
              } while (iVar3 < iVar11 + -1);
            }
            if (iVar11 << 0x1f < 0) {
              *(byte *)((int)pvVar5 + iVar3) = *(byte *)((int)pvVar12 + (iVar3 >> 1)) >> 4;
            }
          }
          else {
            pvVar5 = memcpy(pvVar5,pvVar12,sVar1);
          }
          puVar2 = *(undefined4 **)(iVar6 + 4);
          iVar8 = iVar8 + 1;
          pvVar12 = (void *)((int)pvVar12 - iVar4);
          pvVar5 = (void *)((int)pvVar5 + puVar2[8]);
        } while (iVar8 < *(int *)(param_1 + 0x7c));
      }
    }
    else {
      if ((int)sVar7 < 0) {
        av_log(0,0,"Assertion %s failed at %s:%d\n","buf_size >= 0","libavcodec/bytestream.h",0x87);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      *(size_t *)(iVar6 + 0xc) = iVar11 + sVar7;
      *(int *)(iVar6 + 0x10) = iVar11;
      *(int *)(iVar6 + 8) = iVar11;
      FUN_00295c88(param_1,*(undefined4 *)(iVar6 + 4),*(undefined4 *)(param_1 + 0x318),iVar6 + 8);
      puVar2 = *(undefined4 **)(iVar6 + 4);
    }
    sVar1 = av_frame_ref(param_2,puVar2);
    if (-1 < (int)sVar1) {
      *param_3 = 1;
      sVar1 = sVar7;
    }
  }
  return sVar1;
}
