// 功能：实现 ProgressQueueCbk：处理相关业务逻辑；调用 playback::PePlayer::ProgressQueueCbk、LogPrint，使用字符串 "<0>[xxxxxxxxxx][%s %s %s %d]"，根据条件分支处理，读写参数对象字段。
// 名称：ProgressQueueCbk
// 地址：0x16634
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::PePlayer::ProgressQueueCbk(void*) */

void playback::PePlayer::ProgressQueueCbk(void *param_1)

{
  int *piVar1;
  undefined4 uVar2;

  if (*(short *)param_1 == 6) {
    uVar2 = *(undefined4 *)((int)param_1 + 4);
    LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","ProgressQueueCbk",0x40a,
             "progressQueueCallBack progress %d\n",uVar2);
    piVar1 = *(int **)(mStatic + 0x10);
    if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00016680. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x10))(piVar1,uVar2);
      return;
    }
  }
  return;
}
