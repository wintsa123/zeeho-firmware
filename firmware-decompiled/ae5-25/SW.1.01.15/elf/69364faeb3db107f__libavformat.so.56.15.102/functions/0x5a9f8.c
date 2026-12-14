// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep、avio_close、avformat_free_context，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005a9f8
// 地址：0x5a9f8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0005a9f8(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  iVar5 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x18) != 0) {
    uVar4 = 0;
    do {
      puVar2 = *(undefined4 **)(*(int *)(*(int *)(param_1 + 0x1c) + uVar4 * 4) + 0xc);
      av_freep(puVar2 + 9);
      if (puVar2[0x24] != 0) {
        iVar3 = 0;
        uVar6 = 0;
        do {
          uVar6 = uVar6 + 1;
          av_freep(puVar2[0x25] + iVar3 + 4);
          iVar1 = puVar2[0x25] + iVar3;
          iVar3 = iVar3 + 0x6c;
          av_freep(iVar1 + 8);
        } while (uVar6 < (uint)puVar2[0x24]);
      }
      av_freep(puVar2 + 0x25);
      puVar2[0x24] = 0;
      if (puVar2[1] == 0) {
        avio_close(*puVar2);
      }
      uVar4 = uVar4 + 1;
      *puVar2 = 0;
      av_freep(puVar2 + 5);
      av_freep(puVar2 + 0xb);
      av_freep(puVar2 + 0x13);
      av_freep(puVar2 + 0x16);
      av_freep(puVar2 + 7);
      av_freep(puVar2 + 0xd);
      av_freep(puVar2 + 0x136);
      av_freep(puVar2 + 0x13a);
    } while (uVar4 < *(uint *)(param_1 + 0x18));
  }
  if (*(int *)(iVar5 + 0x20) != 0) {
    avformat_free_context(*(undefined4 *)(iVar5 + 0x24));
    *(undefined4 *)(iVar5 + 0x24) = 0;
  }
  av_freep(iVar5 + 0x68);
  av_freep(iVar5 + 0x8c);
  if (*(int *)(iVar5 + 0xa4) != 0) {
    uVar4 = 0;
    do {
      iVar1 = uVar4 * 4;
      iVar3 = uVar4 * 4;
      uVar4 = uVar4 + 1;
      av_freep(*(int *)(*(int *)(iVar5 + 0xa0) + iVar3) + 0xc);
      av_freep(*(int *)(iVar5 + 0xa0) + iVar1);
    } while (uVar4 < *(uint *)(iVar5 + 0xa4));
  }
  av_freep(iVar5 + 0xa0);
  return 0;
}
