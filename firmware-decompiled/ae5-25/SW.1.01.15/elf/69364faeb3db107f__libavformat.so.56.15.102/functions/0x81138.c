// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_reallocp、memcpy、av_log，使用字符串 "Incomplete flv packets in RTMP_PT_METADATA pa…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00081138
// 地址：0x81138
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00081138(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined1 *__n;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *__src;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined1 *__dest;

  iVar6 = *(int *)(param_1 + 0x40);
  if (*(int *)(param_1 + 0x44) < iVar6) {
    *(int *)(param_1 + 0x40) = *(int *)(param_2 + 0x18) + iVar6;
  }
  else {
    iVar6 = 0;
    *(int *)(param_1 + 0x40) = *(int *)(param_2 + 0x18);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  iVar4 = av_reallocp(param_1 + 0x3c);
  if (iVar4 < 0) {
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
    return iVar4;
  }
  puVar8 = *(undefined1 **)(param_2 + 0x14);
  iVar4 = *(int *)(param_1 + 0x3c);
  iVar5 = *(int *)(param_2 + 0x18);
  iVar12 = *(int *)(param_2 + 8);
  puVar7 = (undefined1 *)(iVar6 + iVar4);
  if (0xb < iVar5) {
    puVar9 = puVar8;
    uVar10 = 0;
    do {
      bVar1 = puVar9[2];
      bVar2 = puVar9[1];
      __src = puVar9 + 8;
      __dest = puVar7 + 8;
      uVar11 = (uint)(byte)puVar9[5] << 8 | (uint)(byte)puVar9[4] << 0x10 | (uint)(byte)puVar9[6] |
               (uint)(byte)puVar9[7] << 0x18;
      __n = (undefined1 *)(((uint)bVar1 << 8 | (uint)bVar2 << 0x10 | (uint)(byte)puVar9[3]) + 7);
      uVar3 = *puVar9;
      if (uVar10 != 0) {
        iVar12 = (iVar12 - uVar10) + uVar11;
      }
      if (puVar8 + (iVar5 - (int)__src) < __n) break;
      puVar7[3] = puVar9[3];
      puVar9 = __src + (int)__n;
      puVar7[7] = (char)((uint)iVar12 >> 0x18);
      *puVar7 = uVar3;
      puVar7[2] = bVar1;
      puVar7[6] = (char)iVar12;
      puVar7[5] = (char)((uint)iVar12 >> 8);
      puVar7[1] = bVar2;
      puVar7[4] = (char)((uint)iVar12 >> 0x10);
      puVar7 = __dest + (int)__n;
      memcpy(__dest,__src,(size_t)__n);
      puVar8 = *(undefined1 **)(param_2 + 0x14);
      iVar5 = *(int *)(param_2 + 0x18);
      uVar10 = uVar11;
    } while ((int)puVar9 - (int)puVar8 < iVar5 + -0xb);
    iVar4 = *(int *)(param_1 + 0x3c);
  }
  if (puVar7 != (undefined1 *)(iVar4 + *(int *)(param_1 + 0x40))) {
    av_log(0,0x18,"Incomplete flv packets in RTMP_PT_METADATA packet\n");
    *(int *)(param_1 + 0x40) = (int)puVar7 - *(int *)(param_1 + 0x3c);
  }
  return 0;
}
