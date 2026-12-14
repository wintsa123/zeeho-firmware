// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、av_new_packet、memcpy，使用字符串 "Too short H.263 RTP packet "，并访问全局量 LAB_00087348，根据条件分支处理。
// 名称：FUN_000872d0
// 地址：0x872d0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4
FUN_000872d0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4,
            undefined4 param_5,ushort *param_6,int param_7)

{
  ushort uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 *__dest;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  size_t __n;

  if (param_7 < 2) {
LAB_00087348:
    uVar5 = 0xbebbb1b7;
    av_log(param_1,0x10,"Too short H.263 RTP packet\n");
  }
  else {
    uVar1 = *param_6;
    uVar6 = (uint)uVar1 << 8;
    uVar7 = (uVar1 & 0xff) >> 1 & 2;
    uVar4 = (uVar6 & 0x1ff | (uint)(uVar1 >> 8)) >> 3;
    if ((int)((uVar6 | uVar1 >> 8) << 0x16) < 0) {
      param_6 = (ushort *)((int)param_6 + 3);
      __n = param_7 - 3;
      if (uVar4 != 0) goto LAB_00087302;
LAB_00087306:
      if ((int)__n < 0) goto LAB_00087348;
    }
    else {
      param_6 = param_6 + 1;
      __n = param_7 - 2;
      if (uVar4 != 0) {
LAB_00087302:
        param_6 = (ushort *)((int)param_6 + uVar4);
        __n = __n - uVar4;
        goto LAB_00087306;
      }
    }
    iVar2 = av_new_packet(param_4,uVar7 + __n);
    if (iVar2 == 0) {
      puVar3 = *(undefined1 **)(param_4 + 0x18);
      *(undefined4 *)(param_4 + 0x20) = *param_3;
      __dest = puVar3;
      if (uVar7 != 0) {
        __dest = puVar3 + 2;
        *puVar3 = 0;
        puVar3[1] = 0;
      }
      memcpy(__dest,param_6,__n);
      uVar5 = 0;
    }
    else {
      uVar5 = 0xfffffff4;
      av_log(param_1,0x10,"Out of memory\n");
    }
  }
  return uVar5;
}
