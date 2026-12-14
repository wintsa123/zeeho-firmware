// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_mallocz、av_log、FUN_0009f3a4、memcpy、avpriv_set_pts_info，使用字符串 "27"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00077084
// 地址：0x77084
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00077084(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  void *__src;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar5 = **(int **)(param_1 + 0xc) + param_2 * 400;
  iVar6 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
  piVar3 = *(int **)(iVar5 + 0x188);
  iVar7 = *(int *)(**(int **)(param_1 + 0xc) + param_2 * 400);
  iVar4 = *(int *)(iVar5 + 0xc);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)av_mallocz(0xc);
    *(int **)(iVar5 + 0x188) = piVar3;
  }
  if (1 < piVar3[2]) {
    return 0;
  }
  __src = (void *)(iVar4 + iVar7);
  if (piVar3[2] == 0) {
    uVar1 = *(uint *)(iVar5 + 0x10);
    iVar4 = *(int *)(iVar6 + 8);
    *(char **)(iVar4 + 0x30) = "27";
    *(undefined4 *)(iVar4 + 8) = 1;
    if (uVar1 < 0x44) {
      av_log(param_1,0x10,"speex packet too small\n");
      return 0xbebbb1b7;
    }
    *(undefined4 *)(iVar4 + 0x19c) = *(undefined4 *)((int)__src + 0x24);
    iVar5 = *(int *)((int)__src + 0x30);
    *(int *)(iVar4 + 0x1a0) = iVar5;
    if (1 < iVar5 - 1U) {
      av_log(param_1,0x10,"invalid channel count. Speex must be mono or stereo.\n");
      return 0xbebbb1b7;
    }
    if (iVar5 == 1) {
      uVar2 = 4;
    }
    else {
      uVar2 = 3;
    }
    *(undefined4 *)(iVar4 + 0x1c0) = uVar2;
    *(undefined4 *)(iVar4 + 0x1c4) = 0;
    iVar4 = *(int *)((int)__src + 0x38);
    *piVar3 = iVar4;
    if (*(int *)((int)__src + 0x40) != 0) {
      *piVar3 = *(int *)((int)__src + 0x40) * iVar4;
    }
    iVar4 = FUN_0009f3a4();
    if (iVar4 < 0) {
      return 0xfffffff4;
    }
    memcpy(*(void **)(*(int *)(iVar6 + 8) + 0x60),__src,*(size_t *)(*(int *)(iVar6 + 8) + 100));
    avpriv_set_pts_info(iVar6,0x40,1,*(undefined4 *)(*(int *)(iVar6 + 8) + 0x19c));
  }
  else {
    FUN_00077afc(param_1,iVar6,__src,*(undefined4 *)(iVar5 + 0x10),param_4);
  }
  piVar3[2] = piVar3[2] + 1;
  return 1;
}
