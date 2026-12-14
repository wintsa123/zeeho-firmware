// 功能：实现 av_packet_merge_side_data：中止执行流程或报告断言失败；调用 memcpy、CARRY4、av_buffer_alloc、av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，包含循环遍历。
// 名称：av_packet_merge_side_data
// 地址：0x99f4c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 av_packet_merge_side_data(int *param_1)

{
  void *__dest;
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *__dest_00;
  int iVar7;
  undefined4 uVar8;
  size_t __n;
  bool bVar9;
  undefined1 auStack_70 [24];
  void *local_58;
  size_t local_54;
  int local_48;
  int local_44;

  iVar7 = param_1[0xb];
  uVar8 = 0;
  if (iVar7 != 0) {
    uVar3 = param_1[7];
    uVar4 = uVar3 + 0x28;
    iVar5 = ((int)uVar3 >> 0x1f) + (uint)(0xffffffd7 < uVar3);
    memcpy(auStack_70,param_1,0x50);
    if (0 < iVar7) {
      iVar1 = local_48;
      do {
        uVar3 = *(uint *)(iVar1 + 4);
        iVar1 = iVar1 + 0xc;
        bVar9 = CARRY4(uVar4,uVar3 + 5);
        uVar4 = uVar4 + uVar3 + 5;
        iVar5 = iVar5 + ((int)uVar3 >> 0x1f) + (uint)(0xfffffffa < uVar3) + (uint)bVar9;
      } while (iVar1 != iVar7 * 0xc + local_48);
    }
    if (iVar5 == 0 && uVar4 < 0x80000000) {
      iVar7 = av_buffer_alloc(uVar4);
      if (iVar7 != 0) {
        __dest = *(void **)(iVar7 + 4);
        *param_1 = iVar7;
        param_1[0xd] = 0x99a81;
        puVar6 = (undefined1 *)((int)__dest + local_54);
        param_1[6] = (int)__dest;
        param_1[7] = uVar4 - 0x20;
        memcpy(__dest,local_58,local_54);
        iVar7 = local_44 + -1;
        __dest_00 = puVar6;
        if (-1 < iVar7) {
          do {
            iVar5 = iVar7 * 0xc;
            __n = *(size_t *)(local_48 + iVar5 + 4);
            memcpy(__dest_00,*(void **)(local_48 + iVar5),__n);
            uVar3 = *(uint *)(local_48 + iVar5 + 4);
            *(uint *)(__dest_00 + __n) =
                 uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                 uVar3 >> 0x18;
            puVar6 = __dest_00 + __n + 5;
            bVar9 = local_44 + -1 == iVar7;
            iVar7 = iVar7 + -1;
            bVar2 = *(byte *)(iVar5 + local_48 + 8);
            if (bVar9) {
              bVar2 = bVar2 | 0x80;
            }
            __dest_00[__n + 4] = bVar2;
            __dest_00 = puVar6;
          } while (iVar7 != -1);
        }
        *puVar6 = 0x8c;
        puVar6[1] = 0x4d;
        puVar6[2] = 0x9d;
        puVar6[3] = 0x10;
        puVar6[4] = 0x8e;
        puVar6[5] = 0x25;
        puVar6[6] = 0xe9;
        puVar6[7] = 0xfe;
        if ((int)(puVar6 + 8) - param_1[6] != param_1[7]) {
          av_log(0,0,"Assertion %s failed at %s:%d\n","p-pkt->data == pkt->size",
                 "libavcodec/avpacket.c",0x173);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        *(undefined4 *)(puVar6 + 8) = 0;
        *(undefined4 *)(puVar6 + 0xc) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)(puVar6 + 0x10) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)(puVar6 + 0x14) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        *(undefined4 *)(puVar6 + 0x18) = 0;
        *(undefined4 *)(puVar6 + 0x1c) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)(puVar6 + 0x20) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)(puVar6 + 0x24) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        av_free_packet(auStack_70);
        param_1[10] = 0;
        param_1[0xb] = 0;
        return 1;
      }
      uVar8 = 0xfffffff4;
    }
    else {
      uVar8 = 0xffffffea;
    }
  }
  return uVar8;
}
