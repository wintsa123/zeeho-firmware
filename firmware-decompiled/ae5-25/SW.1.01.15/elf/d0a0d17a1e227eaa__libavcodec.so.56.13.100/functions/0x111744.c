// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep、av_buffer_pool_uninit、FUN_0013a4e4、memset，操作全局量 DAT_0002afb0、DAT_00030708，根据条件分支处理，包含循环遍历。
// 名称：FUN_00111744
// 地址：0x111744
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00111744(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  av_freep(param_1 + 0xf38);
  av_freep(param_1 + 0x66950);
  av_freep(param_1 + 0x66940);
  av_freep(param_1 + 0x66958);
  av_freep(param_1 + 0x6695c);
  av_freep(param_1 + 0x66a00);
  iVar2 = 0;
  av_freep(param_1 + 0x10b8);
  av_freep(param_1 + 0x67158);
  *(undefined4 *)(&DAT_0002afb0 + param_1) = 0;
  av_freep(&DAT_00030708 + param_1);
  av_freep(param_1 + 0x13d4);
  av_freep(param_1 + 0x13d8);
  av_buffer_pool_uninit(&DAT_0008962c + param_1);
  av_buffer_pool_uninit(&DAT_00089630 + param_1);
  av_buffer_pool_uninit(&DAT_00089634 + param_1);
  av_buffer_pool_uninit(&DAT_00089638 + param_1);
  if (param_2 == 0) {
    iVar2 = *(int *)(param_1 + 0x608);
    if (iVar2 != 0) {
      iVar1 = iVar2 + 0x130e0;
      do {
        *(undefined4 *)(iVar2 + 0x858) = 1;
        iVar2 = iVar2 + 0x878;
      } while (iVar2 != iVar1);
    }
    piVar3 = (int *)(param_1 + 0x89454);
    iVar2 = 1;
    *(undefined4 *)(param_1 + 0x60c) = 0;
    do {
      piVar3 = piVar3 + 1;
      iVar1 = *piVar3;
      if (iVar1 == 0) {
LAB_0011195e:
        if (iVar2 == 0x20) {
          return;
        }
      }
      else {
        av_freep(iVar1 + 0x103c);
        av_freep(iVar1 + 0x1038);
        av_freep(&DAT_000895f0 + iVar1);
        av_freep(&DAT_00089624 + iVar1);
        av_freep(&DAT_00089628 + iVar1);
        av_freep(iVar1 + 0x504);
        av_freep(iVar1 + 0x524);
        av_freep(iVar1 + 0x528);
        av_freep(iVar1 + 0x53c);
        av_freep(iVar1 + 0x538);
        if (iVar2 != 1) {
          av_freep(piVar3);
          goto LAB_0011195e;
        }
      }
      iVar2 = iVar2 + 1;
    } while( true );
  }
  iVar1 = *(int *)(param_1 + 0x608);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x60c) = 0;
  }
  else {
    while( true ) {
      iVar1 = iVar1 + iVar2;
      iVar2 = iVar2 + 0x878;
      FUN_0013a4e4(param_1,iVar1);
      if (iVar2 == 0x130e0) break;
      iVar1 = *(int *)(param_1 + 0x608);
    }
    memset((void *)(param_1 + 0x89098),0,0x48);
    av_freep(param_1 + 0x608);
    *(undefined4 *)(param_1 + 0x60c) = 0;
  }
  piVar3 = (int *)(param_1 + 0x89454);
  iVar2 = 1;
  do {
    piVar3 = piVar3 + 1;
    iVar1 = *piVar3;
    if (iVar1 == 0) {
LAB_001118c0:
      if (iVar2 == 0x20) {
        return;
      }
    }
    else {
      av_freep(iVar1 + 0x103c);
      av_freep(iVar1 + 0x1038);
      av_freep(&DAT_000895f0 + iVar1);
      av_freep(&DAT_00089624 + iVar1);
      av_freep(&DAT_00089628 + iVar1);
      av_freep(iVar1 + 0x504);
      av_freep(iVar1 + 0x524);
      av_freep(iVar1 + 0x528);
      av_freep(iVar1 + 0x53c);
      av_freep(iVar1 + 0x538);
      av_freep(iVar1 + 0x66cb4);
      av_freep(iVar1 + 0x66cb0);
      *(undefined4 *)(iVar1 + 0x66cb8) = 0;
      *(undefined4 *)(iVar1 + 0x66cbc) = 0;
      if (iVar2 != 1) {
        av_freep(piVar3);
        goto LAB_001118c0;
      }
    }
    iVar2 = iVar2 + 1;
  } while( true );
}
