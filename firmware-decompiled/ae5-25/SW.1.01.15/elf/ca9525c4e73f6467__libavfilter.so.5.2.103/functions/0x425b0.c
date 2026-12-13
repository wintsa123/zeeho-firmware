// 功能：在互斥锁保护下等待条件变量通知。
// 名称：FUN_000425b0
// 地址：0x425b0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_000425b0(int param_1)

{
  undefined4 uVar1;
  int extraout_r1;
  int iVar2;
  int iVar3;
  pthread_mutex_t *__mutex;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  __mutex = (pthread_mutex_t *)(param_1 + 0x88);
  iVar5 = *(int *)(param_1 + 0x20);
  iVar6 = *(int *)(param_1 + 4);
  pthread_mutex_lock(__mutex);
  iVar7 = *(int *)(param_1 + 0xa0);
  iVar4 = 0;
  *(int *)(param_1 + 0xa0) = iVar7 + 1;
  do {
    iVar2 = *(int *)(param_1 + 0x20);
    iVar3 = iVar4;
    if (iVar2 <= iVar5) {
      do {
        if (*(int *)(param_1 + 0xa0) == iVar2 + iVar6) {
          pthread_cond_signal((pthread_cond_t *)(param_1 + 0x28));
        }
        iVar4 = *(int *)(param_1 + 0xa4);
        while (iVar3 == iVar4) {
          if (*(int *)(param_1 + 0xa8) != 0) goto LAB_0004260c;
          pthread_cond_wait((pthread_cond_t *)(param_1 + 0x58),__mutex);
          iVar4 = *(int *)(param_1 + 0xa4);
        }
        if (*(int *)(param_1 + 0xa8) != 0) {
LAB_0004260c:
          pthread_mutex_unlock(__mutex);
          return 0;
        }
        iVar2 = *(int *)(param_1 + 0x20);
        iVar3 = iVar4;
        iVar5 = iVar7;
      } while (iVar2 <= iVar7);
    }
    pthread_mutex_unlock(__mutex);
    FUN_0007d274(iVar5,*(undefined4 *)(param_1 + 0x1c));
    iVar3 = *(int *)(param_1 + 0x18);
    uVar1 = (**(code **)(param_1 + 0xc))
                      (*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),iVar5,
                       *(undefined4 *)(param_1 + 0x20));
    *(undefined4 *)(iVar3 + extraout_r1 * 4) = uVar1;
    pthread_mutex_lock(__mutex);
    iVar5 = *(int *)(param_1 + 0xa0);
    *(int *)(param_1 + 0xa0) = iVar5 + 1;
  } while( true );
}
