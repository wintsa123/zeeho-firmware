// 功能：实现 sws_freeContext：清理、释放相关资源或注销对象；调用 av_freep、av_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：sws_freeContext
// 地址：0x40bf4
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void sws_freeContext(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar3;

  if (param_1 == 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x8a0);
  if (iVar2 != 0) {
    if (0 < *(int *)(param_1 + 0x8b0)) {
      iVar3 = 0;
      while( true ) {
        iVar1 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        av_freep(iVar2 + iVar1);
        if (*(int *)(param_1 + 0x8b0) <= iVar3) break;
        iVar2 = *(int *)(param_1 + 0x8a0);
      }
    }
    av_freep(param_1 + 0x8a0);
  }
  iVar2 = *(int *)(param_1 + 0x8a4);
  if (iVar2 != 0) {
    if (0 < *(int *)(param_1 + 0x8b4)) {
      iVar3 = 0;
      while( true ) {
        iVar1 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        av_freep(iVar2 + iVar1);
        if (*(int *)(param_1 + 0x8b4) <= iVar3) break;
        iVar2 = *(int *)(param_1 + 0x8a4);
      }
    }
    av_freep(param_1 + 0x8a4);
    av_freep(param_1 + 0x8a8);
  }
  iVar2 = *(int *)(param_1 + 0x8ac);
  if (iVar2 != 0) {
    if (0 < *(int *)(param_1 + 0x8b0)) {
      iVar3 = 0;
      while( true ) {
        iVar1 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        av_freep(iVar2 + iVar1);
        if (*(int *)(param_1 + 0x8b0) <= iVar3) break;
        iVar2 = *(int *)(param_1 + 0x8ac);
      }
    }
    av_freep(param_1 + 0x8ac);
  }
  av_freep(param_1 + 0x3be0);
  av_freep(param_1 + 0x3be4);
  av_freep(param_1 + 0x3be8);
  av_freep(param_1 + 0x3bec);
  av_freep(param_1 + 0x8d4);
  av_freep(param_1 + 0x8d8);
  av_freep(param_1 + 0x8cc);
  av_freep(param_1 + 0x8d0);
  av_freep(param_1 + 0x8e4);
  av_freep(param_1 + 0x8e8);
  av_freep(param_1 + 0x8dc);
  av_freep(param_1 + 0x8e0);
  av_freep(param_1 + 0x918);
  av_freep(param_1 + 0x8c8);
  sws_freeContext(*(undefined4 *)(param_1 + 0x78));
  sws_freeContext(*(undefined4 *)(param_1 + 0x7c));
  *(undefined8 *)(param_1 + 0x78) = 0;
  av_freep(param_1 + 0x90);
  av_free(param_1,extraout_r1,extraout_r2,param_4);
  return;
}
