// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 UNK_0002ee00，根据条件分支处理。
// 名称：FUN_00031e84
// 地址：0x31e84
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00031e84(int param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;

  puVar2 = &UNK_0002ee00;
  iVar5 = *(int *)(*(int *)(param_1 + 8) + 0x2c);
  iVar3 = 0;
  puVar4 = &DAT_00080688;
  while( true ) {
    if (*(undefined **)(param_1 + 0x30) == puVar2) {
      iVar3 = iVar3 * 0xe8;
      iVar1 = (int)*(undefined **)(param_1 + 0x30) / 0x14;
      *(undefined **)(iVar5 + 0xbb8c) = &DAT_00080600 + iVar3;
      *(undefined **)(iVar5 + 0xbb90) = &DAT_000805a8 + iVar3;
      *(undefined **)(iVar5 + 0xbb94) = &DAT_00080670 + iVar3;
      *(undefined **)(iVar5 + 0xbb98) = &DAT_00080658 + iVar3;
      *(undefined4 *)(iVar5 + 0xbb84) = 0x14;
      *(undefined4 *)(iVar5 + 0xbb88) = 4;
      *(int *)(param_1 + 0x84) = iVar1;
      *(int *)(param_1 + 0x88) = iVar1;
      *(int *)(param_1 + 0x80) = iVar1;
      return 0;
    }
    iVar3 = iVar3 + 1;
    if (iVar3 == 0x14) break;
    puVar2 = (undefined *)*puVar4;
    puVar4 = puVar4 + 0x3a;
  }
  av_log(0,0,"Assertion %s failed at %s:%d\n","i < (sizeof(freqinfos) / sizeof((freqinfos)[0]))",
         "libavfilter/af_replaygain.c",0x15f);
                    /* WARNING: Subroutine does not return */
  abort();
}
