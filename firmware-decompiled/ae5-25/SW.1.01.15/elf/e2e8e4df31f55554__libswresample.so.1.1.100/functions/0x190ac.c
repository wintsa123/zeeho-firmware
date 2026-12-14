// 功能：实现 swr_inject_silence：处理相关业务逻辑；调用 FUN_00017d44、memset、memcpy、av_log、swr_convert，使用字符串 "adding %d audio samples of silence "，并访问全局量 LAB_00019196，根据条件分支处理。
// 名称：swr_inject_silence
// 地址：0x190ac
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void swr_inject_silence(int param_1,size_t param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 local_a0 [32];

  if (0 < (int)param_2) {
    do {
      if ((int)param_2 < 0x4001) {
        iVar1 = FUN_00017d44((void *)(param_1 + 0x19dc),param_2);
        if (iVar1 < 0) {
          return;
        }
        if (*(int *)(param_1 + 0x1a6c) != 0) {
          piVar3 = (int *)(param_1 + 0x1a60);
          if (*piVar3 < 1) goto LAB_00019196;
          puVar2 = (undefined4 *)(param_1 + 0x19d8);
          iVar1 = 0;
          goto LAB_0001910e;
        }
        iVar1 = 0;
        if (*(int *)(param_1 + 0x1a64) == 1) {
          iVar1 = 0x80;
        }
        memset(*(void **)(param_1 + 0x19dc),iVar1,
               *(int *)(param_1 + 0x1a60) * param_2 * *(int *)(param_1 + 0x1a64));
        goto LAB_00019150;
      }
      iVar1 = swr_inject_silence(param_1,0x4000);
      param_2 = param_2 - 0x4000;
    } while (-1 < iVar1);
  }
  return;
LAB_0001910e:
  puVar2 = puVar2 + 1;
  if (*(int *)(param_1 + 0x1a64) == 1) {
    memset((void *)*puVar2,0x80,param_2);
    iVar1 = iVar1 + 1;
    if (*piVar3 <= iVar1) goto LAB_00019150;
    goto LAB_0001910e;
  }
  memset((void *)*puVar2,0,param_2 * *(int *)(param_1 + 0x1a64));
  iVar1 = iVar1 + 1;
  if (*piVar3 <= iVar1) {
LAB_00019150:
    if (*(int *)(param_1 + 0x1a6c) == 0) {
      local_a0[0] = *(undefined4 *)(param_1 + 0x19dc);
    }
    else {
LAB_00019196:
      if (0 < *(int *)(param_1 + 0x1a60)) {
        memcpy(local_a0,(void *)(param_1 + 0x19dc),*(int *)(param_1 + 0x1a60) << 2);
      }
    }
    av_log(param_1,0x28,"adding %d audio samples of silence\n",param_2);
    swr_convert(param_1,0,0,local_a0,param_2);
    return;
  }
  goto LAB_0001910e;
}
