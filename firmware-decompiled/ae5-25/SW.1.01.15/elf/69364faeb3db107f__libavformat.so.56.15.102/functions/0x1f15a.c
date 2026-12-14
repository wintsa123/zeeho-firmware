// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_strstart、strtol、FUN_000866f8、av_freep、av_malloc，使用字符串 "framesize:"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001f15a
// 地址：0x1f15a
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f15a(int param_1,int param_2,int param_3,byte *param_4)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  void *__dest;
  byte *pbVar4;
  size_t __n;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  byte *local_58;
  byte local_54 [56];

  if (-1 < param_2) {
    iVar7 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
    iVar6 = *(int *)(iVar7 + 8);
    local_58 = param_4;
    iVar1 = av_strstart(param_4,"framesize:",&local_58);
    if (iVar1 != 0) {
      while (*local_58 == 0x20) {
        local_58 = local_58 + 1;
      }
      while ((*local_58 & 0xdf) != 0) {
        local_58 = local_58 + 1;
      }
      while (*local_58 == 0x20) {
        local_58 = local_58 + 1;
      }
      pbVar4 = local_54;
      while( true ) {
        if (((*local_58 == 0) || (*local_58 == 0x2d)) ||
           (0x30 < (uint)((int)pbVar4 - (int)local_54))) break;
        *pbVar4 = *local_58;
        pbVar4 = pbVar4 + 1;
        local_58 = local_58 + 1;
      }
      *pbVar4 = 0;
      lVar2 = strtol((char *)local_54,(char **)0x0,10);
      *(long *)(iVar6 + 0x78) = lVar2;
      lVar2 = strtol((char *)(local_58 + 1),(char **)0x0,10);
      *(long *)(iVar6 + 0x7c) = lVar2;
      return 0;
    }
    iVar1 = av_strstart(local_58,"fmtp:",&local_58);
    if (iVar1 != 0) {
      uVar3 = FUN_000866f8(param_1,iVar7,param_3,local_58,0x1f2e1);
      if (((*(int *)(param_3 + 0x20) == 0) && (*(int *)(param_3 + 0x18) == 0)) &&
         ((*(int *)(param_3 + 0x1c) == 0 && (*(int *)(param_3 + 0x24) == 0)))) {
        return uVar3;
      }
      av_freep(iVar6 + 0x60);
      iVar1 = *(int *)(param_3 + 0x24) +
              *(int *)(param_3 + 0x18) + *(int *)(param_3 + 0x20) + *(int *)(param_3 + 0x1c);
      *(int *)(iVar6 + 100) = iVar1;
      __dest = (void *)av_malloc(iVar1 + 0x20);
      *(void **)(iVar6 + 0x60) = __dest;
      if (__dest == (void *)0x0) {
        uVar3 = 0xfffffff4;
        *(undefined4 *)(iVar6 + 100) = 0;
      }
      else {
        __n = *(size_t *)(param_3 + 0x20);
        memcpy(__dest,*(void **)(param_3 + 0x10),__n);
        memcpy((void *)(*(int *)(iVar6 + 0x60) + __n),*(void **)(param_3 + 8),
               *(size_t *)(param_3 + 0x18));
        iVar1 = __n + *(int *)(param_3 + 0x18);
        memcpy((void *)(*(int *)(iVar6 + 0x60) + iVar1),*(void **)(param_3 + 0xc),
               *(size_t *)(param_3 + 0x1c));
        iVar1 = iVar1 + *(int *)(param_3 + 0x1c);
        memcpy((void *)(*(int *)(iVar6 + 0x60) + iVar1),*(void **)(param_3 + 0x14),
               *(size_t *)(param_3 + 0x24));
        puVar5 = (undefined4 *)(iVar1 + *(int *)(param_3 + 0x24) + *(int *)(iVar6 + 0x60));
        *puVar5 = 0;
        puVar5[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        puVar5[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar5[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar5[4] = 0;
        puVar5[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        puVar5[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar5[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      }
      av_freep(param_3 + 0x10);
      av_freep(param_3 + 8);
      av_freep(param_3 + 0xc);
      av_freep(param_3 + 0x14);
      *(undefined4 *)(param_3 + 0x20) = 0;
      *(undefined4 *)(param_3 + 0x18) = 0;
      *(undefined4 *)(param_3 + 0x1c) = 0;
      *(undefined4 *)(param_3 + 0x24) = 0;
      return uVar3;
    }
  }
  return 0;
}
