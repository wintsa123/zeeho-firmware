// 功能：实现 scalespeech：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：scalespeech
// 地址：0x12fa1c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void scalespeech(short *param_1)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  short *psVar7;

  iVar2 = __stack_chk_guard;
  iVar1 = gAttenIncr;
  iVar4 = (1 - erasecnt) * 0x333 + 0x1000;
  if (0 < gFrameLen) {
    psVar7 = param_1 + gFrameLen;
    do {
      uVar5 = iVar4 * *param_1;
      iVar4 = iVar4 - iVar1;
      uVar6 = uVar5 & ~((int)uVar5 >> 0x20);
      if ((int)uVar5 < 0) {
        uVar6 = uVar5 + 0xfff;
      }
      psVar3 = param_1 + 1;
      *param_1 = (short)((int)uVar6 >> 0xc);
      param_1 = psVar3;
    } while (psVar3 != psVar7);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
