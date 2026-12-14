// 功能：实现 avfilter_copy_buffer_ref_props：复制、移动或整理数据；调用 av_freep、av_malloc、memcpy、av_dict_free、av_dict_copy，根据条件分支处理，读写参数对象字段。
// 名称：avfilter_copy_buffer_ref_props
// 地址：0x3bc2c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void avfilter_copy_buffer_ref_props(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  void *__dest;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  size_t __n;
  undefined4 uVar5;
  undefined4 *puVar6;

  uVar5 = *(undefined4 *)(param_2 + 0x54);
  iVar3 = *(int *)(param_2 + 0x68);
  uVar1 = *(undefined4 *)(param_2 + 0x58);
  uVar2 = *(undefined4 *)(param_2 + 0x5c);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)(param_1 + 0x54) = uVar5;
  *(undefined4 *)(param_1 + 0x58) = uVar1;
  *(undefined4 *)(param_1 + 0x5c) = uVar2;
  if (iVar3 == 0) {
    puVar4 = *(undefined4 **)(param_1 + 0x48);
    if (puVar4[10] != 0) {
      av_freep(puVar4 + 10);
      puVar4 = *(undefined4 **)(param_1 + 0x48);
    }
    puVar6 = *(undefined4 **)(param_2 + 0x48);
    uVar1 = puVar6[1];
    uVar2 = puVar6[2];
    uVar5 = puVar6[3];
    *puVar4 = *puVar6;
    puVar4[1] = uVar1;
    puVar4[2] = uVar2;
    puVar4[3] = uVar5;
    uVar1 = puVar6[5];
    uVar2 = puVar6[6];
    uVar5 = puVar6[7];
    puVar4[4] = puVar6[4];
    puVar4[5] = uVar1;
    puVar4[6] = uVar2;
    puVar4[7] = uVar5;
    uVar1 = puVar6[9];
    uVar2 = puVar6[10];
    puVar4[8] = puVar6[8];
    puVar4[9] = uVar1;
    puVar4[10] = uVar2;
    if (puVar6[10] != 0) {
      __n = puVar6[9];
      __dest = (void *)av_malloc(__n);
      puVar4[10] = __dest;
      memcpy(__dest,(void *)puVar6[10],__n);
    }
  }
  else if (iVar3 == 1) {
    puVar6 = *(undefined4 **)(param_2 + 0x4c);
    puVar4 = *(undefined4 **)(param_1 + 0x4c);
    uVar1 = puVar6[1];
    uVar2 = puVar6[2];
    uVar5 = puVar6[3];
    *puVar4 = *puVar6;
    puVar4[1] = uVar1;
    puVar4[2] = uVar2;
    puVar4[3] = uVar5;
    uVar1 = puVar6[5];
    puVar4[4] = puVar6[4];
    puVar4[5] = uVar1;
  }
  av_dict_free(param_1 + 0x6c);
  av_dict_copy(param_1 + 0x6c,*(undefined4 *)(param_2 + 0x6c),0,param_4);
  return;
}
