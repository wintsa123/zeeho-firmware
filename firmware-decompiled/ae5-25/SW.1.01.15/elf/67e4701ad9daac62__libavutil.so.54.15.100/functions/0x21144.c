// 功能：实现 av_frame_ref：处理相关业务逻辑；调用 av_frame_copy_props、av_frame_get_buffer、av_frame_copy、av_buffer_ref、FUN_0003e158，操作全局量 LAB_00021296、LAB_00021292，根据条件分支处理，包含循环遍历。
// 名称：av_frame_ref
// 地址：0x21144
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_frame_ref(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  void *__dest;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;

  uVar4 = param_2[0x11];
  uVar5 = param_2[0x12];
  uVar9 = param_2[0x74];
  param_1[0x14] = param_2[0x14];
  uVar6 = param_2[0x13];
  param_1[0x11] = uVar4;
  param_1[0x12] = uVar5;
  uVar4 = param_2[0x58];
  uVar5 = param_2[0x59];
  param_1[0x13] = uVar6;
  param_1[0x74] = uVar9;
  param_1[0x58] = uVar4;
  param_1[0x59] = uVar5;
  iVar2 = av_frame_copy_props();
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = param_2[0x5a];
  if (iVar2 == 0) {
    iVar2 = av_frame_get_buffer(param_1,0x20);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = av_frame_copy(param_1,param_2);
    if (-1 < iVar2) {
      return iVar2;
    }
    goto LAB_00021296;
  }
  piVar10 = param_1 + 0x5a;
  piVar7 = param_2 + 0x5b;
  while( true ) {
    if (iVar2 != 0) {
      iVar2 = av_buffer_ref();
      *piVar10 = iVar2;
      if (iVar2 == 0) goto LAB_00021292;
    }
    piVar10 = piVar10 + 1;
    if (piVar7 == param_2 + 0x62) break;
    iVar2 = *piVar7;
    piVar7 = piVar7 + 1;
  }
  if (param_2[0x62] == 0) {
LAB_000211a4:
    if ((undefined4 *)param_2[0x10] == param_2) {
      param_1[0x10] = param_1;
LAB_000211e2:
      uVar4 = param_2[1];
      uVar5 = param_2[2];
      uVar6 = param_2[3];
      *param_1 = *param_2;
      param_1[1] = uVar4;
      param_1[2] = uVar5;
      param_1[3] = uVar6;
      uVar4 = param_2[6];
      uVar5 = param_2[7];
      uVar6 = param_2[4];
      param_1[5] = param_2[5];
      param_1[6] = uVar4;
      param_1[4] = uVar6;
      param_1[7] = uVar5;
      uVar4 = param_2[9];
      uVar5 = param_2[10];
      uVar6 = param_2[0xb];
      param_1[8] = param_2[8];
      param_1[9] = uVar4;
      param_1[10] = uVar5;
      param_1[0xb] = uVar6;
      uVar4 = param_2[0xd];
      uVar5 = param_2[0xe];
      uVar6 = param_2[0xf];
      param_1[0xc] = param_2[0xc];
      param_1[0xd] = uVar4;
      param_1[0xe] = uVar5;
      param_1[0xf] = uVar6;
      return 0;
    }
    iVar2 = param_2[0x74];
    if (iVar2 == 0) {
      iVar2 = -0x16;
      goto LAB_00021296;
    }
    uVar3 = FUN_0003e158(0x7fffffff,iVar2);
    if (uVar3 < 5) {
      iVar2 = -0xc;
      param_1[0x10] = 0;
      goto LAB_00021296;
    }
    __dest = (void *)av_malloc(iVar2 << 2);
    param_1[0x10] = __dest;
    if (__dest != (void *)0x0) {
      memcpy(__dest,(void *)param_2[0x10],iVar2 << 2);
      goto LAB_000211e2;
    }
  }
  else {
    iVar2 = param_2[99];
    if ((iVar2 == 0) || (uVar3 = FUN_0003e158(0x7fffffff,iVar2), uVar3 < 5)) {
      iVar2 = -0xc;
      param_1[0x62] = 0;
      goto LAB_00021296;
    }
    iVar2 = av_mallocz(iVar2 << 2);
    param_1[0x62] = iVar2;
    if (iVar2 != 0) {
      param_1[99] = param_2[99];
      if (0 < (int)param_2[99]) {
        iVar8 = 0;
        do {
          uVar4 = av_buffer_ref(*(undefined4 *)(param_2[0x62] + iVar8 * 4));
          *(undefined4 *)(iVar2 + iVar8 * 4) = uVar4;
          iVar2 = param_1[0x62];
          iVar1 = iVar8 * 4;
          iVar8 = iVar8 + 1;
          if (*(int *)(iVar2 + iVar1) == 0) goto LAB_00021292;
        } while (iVar8 < (int)param_2[99]);
      }
      goto LAB_000211a4;
    }
  }
LAB_00021292:
  iVar2 = -0xc;
LAB_00021296:
  av_frame_unref(param_1);
  return iVar2;
}
