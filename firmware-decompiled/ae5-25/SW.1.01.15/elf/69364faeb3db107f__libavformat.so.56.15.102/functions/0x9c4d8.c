// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、av_realloc、memcpy、LZCOUNT、av_probe_input_format3，使用字符串 "probing stream %d pp:%d "，并访问全局量 LAB_0009c58e，根据条件分支处理。
// 名称：FUN_0009c4d8
// 地址：0x9c4d8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0009c4d8(int param_1,undefined4 *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  void *__src;
  char *__s2;
  int iVar3;
  size_t __n;
  undefined4 *puVar4;
  int iVar5;
  char *__s1;
  undefined4 uVar6;
  int *piVar7;
  bool bVar8;
  int local_24 [2];

  uVar6 = param_2[0x3b];
  av_log(param_1,0x30,"probing stream %d pp:%d\n",*param_2,uVar6);
  param_2[0x3b] = param_2[0x3b] + -1;
  if (param_3 == 0) {
LAB_0009c58e:
    param_2[0x3b] = 0;
    if (param_2[0x42] == 0) {
      av_log(param_1,0x18,"nothing to probe for stream %d\n",*param_2,uVar6);
      goto LAB_0009c54c;
    }
LAB_0009c59e:
    bVar1 = true;
  }
  else {
    iVar2 = av_realloc(param_2[0x41],param_2[0x42] + *(int *)(param_3 + 0x1c) + 0x20);
    if (iVar2 == 0) {
      av_log(param_1,0x18,"Failed to reallocate probe buffer for stream %d\n",*param_2,uVar6);
      goto LAB_0009c58e;
    }
    __src = *(void **)(param_3 + 0x18);
    __n = *(size_t *)(param_3 + 0x1c);
    param_2[0x41] = iVar2;
    memcpy((void *)(iVar2 + param_2[0x42]),__src,__n);
    iVar2 = param_2[0x42] + *(int *)(param_3 + 0x1c);
    param_2[0x42] = iVar2;
    puVar4 = (undefined4 *)(param_2[0x41] + iVar2);
    *puVar4 = 0;
    puVar4[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar4[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar4[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar4[4] = 0;
    puVar4[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar4[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar4[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
LAB_0009c54c:
    if ((*(int *)(param_1 + 0x518) < 1) || ((int)param_2[0x3b] < 1)) goto LAB_0009c59e;
    if (LZCOUNT(param_2[0x42] - *(int *)(param_3 + 0x1c) | 1) == LZCOUNT(param_2[0x42] | 1)) {
      return;
    }
    bVar1 = false;
  }
  puVar4 = (undefined4 *)av_probe_input_format3(param_2 + 0x40,1,local_24);
  if ((puVar4 != (undefined4 *)0x0) && ((int)param_2[0x70] <= local_24[0])) {
    iVar2 = 0;
    av_log(param_1,0x30,"Probe with size=%d, packets=%d detected %s with score=%d\n",param_2[0x42],
           0x9c4 - param_2[0x3b],*puVar4,local_24[0]);
    __s1 = (char *)*puVar4;
    piVar7 = (int *)&UNK_000e3a58;
    __s2 = "aac";
    do {
      iVar5 = strcmp(__s1,__s2);
      if (iVar5 == 0) {
        iVar3 = param_2[2];
        uVar6 = (&DAT_000e3a60)[iVar2 * 3];
        bVar8 = (&DAT_000e3a5c)[iVar2 * 3] != 0;
        iVar5 = 0;
        if (bVar8) {
          iVar5 = local_24[0] + -0x18;
        }
        *(undefined4 *)(iVar3 + 0x30) = (&DAT_000e3a5c)[iVar2 * 3];
        *(undefined4 *)(iVar3 + 8) = uVar6;
        if ((bVar8 && local_24[0] != 0x18) && iVar5 < 0 == (bVar8 && SBORROW4(local_24[0],0x18)))
        goto LAB_0009c63c;
        break;
      }
      piVar7 = piVar7 + 3;
      __s2 = (char *)*piVar7;
      iVar2 = iVar2 + 1;
    } while (__s2 != (char *)0x0);
  }
  if (bVar1) {
LAB_0009c63c:
    param_2[0x42] = 0;
    av_freep(param_2 + 0x41);
    param_2[0x70] = 0xffffffff;
    if (*(int *)(param_2[2] + 0x30) != 0) {
      av_log(param_1,0x30,"probed stream %d\n",*param_2);
      iVar2 = param_2[2];
      iVar5 = *(int *)(iVar2 + 8);
      goto joined_r0x0009c66c;
    }
    av_log(param_1,0x18,"probed stream %d failed\n",*param_2);
  }
  iVar2 = param_2[2];
  iVar5 = *(int *)(iVar2 + 8);
joined_r0x0009c66c:
  if (iVar5 == 1) {
    if (*(int *)(param_1 + 0x45c) != 0) {
      *(int *)(iVar2 + 0x30) = *(int *)(param_1 + 0x45c);
      return;
    }
  }
  else if (iVar5 == 3) {
    if (*(int *)(param_1 + 0x460) != 0) {
      *(int *)(iVar2 + 0x30) = *(int *)(param_1 + 0x460);
      return;
    }
  }
  else if ((iVar5 == 0) && (*(int *)(param_1 + 0x458) != 0)) {
    *(int *)(iVar2 + 0x30) = *(int *)(param_1 + 0x458);
    return;
  }
  return;
}
