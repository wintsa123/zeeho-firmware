// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、memmove，使用字符串 "remove short %d count %d "，并访问全局量 LAB_0013d58a，根据条件分支处理。
// 名称：FUN_0013d4f8
// 地址：0x13d4f8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0013d4f8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  if (*(int *)(*(int *)(param_1 + 4) + 0x2b0) << 0x14 < 0) {
    av_log(*(int *)(param_1 + 4),0x30,"remove short %d count %d\n",param_2,
           *(undefined4 *)(param_1 + 0x89450));
  }
  if (0 < *(int *)(param_1 + 0x89450)) {
    piVar5 = (int *)(param_1 + 0x88f94);
    iVar4 = 0;
    do {
      piVar5 = piVar5 + 1;
      iVar3 = *piVar5;
      if (*(int *)(*(int *)(param_1 + 4) + 0x2b0) << 0x14 < 0) {
        av_log(*(int *)(param_1 + 4),0x30,"%d %d %p\n",iVar4,*(undefined4 *)(iVar3 + 0x630),iVar3);
        iVar2 = *(int *)(iVar3 + 0x630);
      }
      else {
        iVar2 = *(int *)(iVar3 + 0x630);
      }
      if (param_2 == iVar2) {
        iVar2 = *(int *)(param_1 + 0x89098);
        *(undefined4 *)(iVar3 + 0x85c) = 0;
        piVar5 = (int *)(param_1 + 0x89098);
        goto joined_r0x0013d576;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x89450));
  }
  return 0;
joined_r0x0013d576:
  if (iVar2 == 0) {
LAB_0013d58a:
    iVar2 = *(int *)(param_1 + 0x89450) + -1;
    *(undefined4 *)(param_1 + (iVar4 + 0x223e6) * 4) = 0;
    *(int *)(param_1 + 0x89450) = iVar2;
    if (iVar2 == 0) {
      return iVar3;
    }
    iVar1 = (iVar4 + 0x223e6) * 4;
    memmove((void *)(iVar1 + param_1),(void *)(iVar1 + 4 + param_1),(iVar2 - iVar4) * 4);
    return iVar3;
  }
  if (iVar3 == iVar2) {
    *(undefined4 *)(iVar3 + 0x85c) = 4;
    goto LAB_0013d58a;
  }
  piVar5 = piVar5 + 1;
  iVar2 = *piVar5;
  goto joined_r0x0013d576;
}
