// 功能：实现 av_audio_fifo_alloc：初始化、分配或创建对象并建立所需关联；调用 av_samples_get_buffer_size、av_mallocz、FUN_0003e3d0、av_sample_fmt_is_planar、av_fifo_alloc，操作全局量 LAB_0001978a，根据条件分支处理，包含循环遍历。
// 名称：av_audio_fifo_alloc
// 地址：0x196fc
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int * av_audio_fifo_alloc(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_1c;

  iVar2 = av_samples_get_buffer_size(&local_1c,param_2,param_3,param_1,1);
  if ((iVar2 < 0) || (piVar3 = (int *)av_mallocz(0x1c), piVar3 == (int *)0x0)) {
    return (int *)0x0;
  }
  piVar3[4] = param_2;
  piVar3[5] = param_1;
  iVar2 = FUN_0003e3d0(local_1c,param_3);
  piVar3[6] = iVar2;
  iVar2 = av_sample_fmt_is_planar(param_1);
  if (iVar2 == 0) {
    iVar2 = 4;
    piVar3[1] = 1;
  }
  else {
    piVar3[1] = param_2;
    if (0x1ffffffe < param_2) {
      *piVar3 = 0;
      goto LAB_0001978a;
    }
    iVar2 = param_2 << 2;
  }
  iVar2 = av_mallocz(iVar2);
  *piVar3 = iVar2;
  if (iVar2 != 0) {
    if (0 < piVar3[1]) {
      iVar5 = 0;
      do {
        uVar4 = av_fifo_alloc(local_1c);
        *(undefined4 *)(iVar2 + iVar5 * 4) = uVar4;
        iVar2 = *piVar3;
        iVar1 = iVar5 * 4;
        iVar5 = iVar5 + 1;
        if (*(int *)(iVar2 + iVar1) == 0) goto LAB_0001978a;
      } while (iVar5 < piVar3[1]);
    }
    piVar3[3] = param_3;
    return piVar3;
  }
LAB_0001978a:
  av_audio_fifo_free(piVar3);
  return (int *)0x0;
}
