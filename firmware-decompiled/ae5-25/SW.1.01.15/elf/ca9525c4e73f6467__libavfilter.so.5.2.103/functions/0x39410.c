// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_mallocz、av_strdup、av_opt_set_defaults、avfilter_pad_count、av_malloc，操作全局量 PTR_s_AVFilter_000a5618、LAB_00039520，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00039410
// 地址：0x39410
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 * FUN_00039410(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  void *pvVar6;

  if ((param_1 == 0) || (puVar1 = (undefined4 *)av_mallocz(0x50), puVar1 == (undefined4 *)0x0)) {
    return (undefined4 *)0x0;
  }
  puVar1[1] = param_1;
  *puVar1 = &PTR_s_AVFilter_000a5618;
  uVar2 = 0;
  if (param_2 != 0) {
    uVar2 = av_strdup(param_2);
  }
  iVar3 = *(int *)(param_1 + 0x28);
  puVar1[2] = uVar2;
  if (iVar3 != 0) {
    iVar3 = av_mallocz();
    puVar1[0xb] = iVar3;
    if (iVar3 == 0) goto LAB_00039520;
  }
  av_opt_set_defaults(puVar1);
  if (*(int *)(param_1 + 0x10) != 0) {
    *(int *)puVar1[0xb] = *(int *)(param_1 + 0x10);
    av_opt_set_defaults(puVar1[0xb]);
  }
  puVar4 = (undefined4 *)av_mallocz(4);
  puVar1[0xe] = puVar4;
  if (puVar4 == (undefined4 *)0x0) goto LAB_00039520;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *puVar4 = 0x38439;
  uVar5 = avfilter_pad_count(uVar2);
  puVar1[6] = uVar5;
  if (uVar5 != 0) {
    if (0x2222221 < uVar5) {
      puVar1[3] = 0;
      goto LAB_00039520;
    }
    pvVar6 = (void *)av_malloc(uVar5 * 0x3c);
    puVar1[3] = pvVar6;
    if (pvVar6 == (void *)0x0) goto LAB_00039520;
    uVar5 = puVar1[6];
    memcpy(pvVar6,*(void **)(param_1 + 8),uVar5 * 0x3c);
    if (0x1ffffffe < uVar5) {
      puVar1[4] = 0;
      goto LAB_00039520;
    }
    iVar3 = av_mallocz(uVar5 << 2);
    puVar1[4] = iVar3;
    if (iVar3 == 0) goto LAB_00039520;
  }
  uVar5 = avfilter_pad_count(*(undefined4 *)(param_1 + 0xc));
  puVar1[10] = uVar5;
  uVar2 = 0;
  if (uVar5 == 0) {
LAB_00039516:
    puVar1[9] = uVar2;
    puVar1[5] = puVar1[6];
    return puVar1;
  }
  if (uVar5 < 0x2222222) {
    pvVar6 = (void *)av_malloc(uVar5 * 0x3c);
    puVar1[7] = pvVar6;
    if (pvVar6 != (void *)0x0) {
      uVar5 = puVar1[10];
      memcpy(pvVar6,*(void **)(param_1 + 0xc),uVar5 * 0x3c);
      if (uVar5 < 0x1fffffff) {
        iVar3 = av_mallocz(uVar5 << 2);
        puVar1[8] = iVar3;
        if (iVar3 != 0) {
          uVar2 = puVar1[10];
          goto LAB_00039516;
        }
      }
      else {
        puVar1[8] = 0;
      }
    }
  }
  else {
    puVar1[7] = 0;
  }
LAB_00039520:
  av_freep(puVar1 + 4);
  av_freep(puVar1 + 3);
  puVar1[6] = 0;
  av_freep(puVar1 + 8);
  av_freep(puVar1 + 7);
  puVar1[10] = 0;
  av_freep(puVar1 + 0xb);
  av_freep(puVar1 + 0xe);
  av_free(puVar1);
  return (undefined4 *)0x0;
}
