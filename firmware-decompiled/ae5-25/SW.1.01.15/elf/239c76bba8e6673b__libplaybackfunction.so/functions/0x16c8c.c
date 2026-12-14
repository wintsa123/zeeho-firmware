// 功能：实现 NavQueueCbk：处理相关业务逻辑；调用 playback::PePlayer::NavQueueCbk、setResume，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：NavQueueCbk
// 地址：0x16c8c
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::PePlayer::NavQueueCbk(unsigned int, unsigned int, unsigned int) */

undefined4 playback::PePlayer::NavQueueCbk(uint param_1,uint param_2,uint param_3)

{
  PePlayer *pPVar1;
  int *piVar2;

  pPVar1 = mStatic;
  switch(param_1 & 0xffff) {
  case 1:
    if (*(int **)(mStatic + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)(mStatic + 0x10) + 0x28))();
      piVar2 = *(int **)(mStatic + 0x10);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2,2);
      }
    }
    break;
  case 7:
  case 8:
  case 9:
    piVar2 = *(int **)(mStatic + 0x10);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x1c))(piVar2,0x403);
      return 0;
    }
    break;
  case 10:
    piVar2 = *(int **)(mStatic + 0x10);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x1c))(piVar2,3);
      return 0;
    }
    break;
  case 0xb:
    piVar2 = *(int **)(mStatic + 0x10);
    *(undefined8 *)(mStatic + 0x30) = 0x3ff0000000000000;
    *(undefined4 *)(pPVar1 + 0xc) = 5;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))();
      if (*(int **)(mStatic + 0x10) != (int *)0x0) {
        (**(code **)(**(int **)(mStatic + 0x10) + 0x20))(0);
        return 0;
      }
    }
    break;
  case 0x1f:
    setResume(mStatic);
    return 0;
  case 0x21:
    piVar2 = *(int **)(mStatic + 0x10);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x1c))(piVar2,0x807);
      return 0;
    }
  }
  return 0;
}
