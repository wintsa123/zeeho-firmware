// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_0027d4f8、FUN_0027d6dc、av_log、abort，使用字符串 "Internal error, picture buffer overflow "，并访问全局量 LAB_0027e872，根据条件分支处理。
// 名称：FUN_0027e840
// 地址：0x27e840
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0027e840(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  if (param_2 == 0) {
    piVar1 = *(int **)(param_1 + 0x2e8);
    iVar2 = 0;
    iVar3 = 0;
    do {
      if (piVar1 != *(int **)(param_1 + 0x718)) {
        if (*(int *)(*piVar1 + 0x168) == 0) goto LAB_0027e872;
        if ((piVar1[0x23] != 0) && (-1 < piVar1[0x24] << 0x1d)) goto LAB_0027e8c4;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 0x36;
      iVar3 = iVar3 + 0xd8;
    } while (iVar2 != 0x24);
  }
  else {
    iVar3 = 0;
    iVar2 = 0;
    piVar1 = *(int **)(param_1 + 0x2e8);
    do {
      if ((*(int *)(*(int *)((int)*(int **)(param_1 + 0x2e8) + iVar3) + 0x168) == 0) &&
         (piVar1 != *(int **)(param_1 + 0x718))) {
LAB_0027e872:
        if (piVar1[0x23] == 0) {
          return iVar2;
        }
LAB_0027e8c4:
        piVar1[0x23] = 0;
        FUN_0027d4f8(piVar1);
        FUN_0027d6dc(param_1,*(int *)(param_1 + 0x2e8) + iVar3);
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 0x36;
      iVar3 = iVar3 + 0xd8;
    } while (iVar2 != 0x24);
  }
  av_log(*(undefined4 *)(param_1 + 0x254),8,"Internal error, picture buffer overflow\n");
                    /* WARNING: Subroutine does not return */
  abort();
}
