// 功能：实现 dofe：处理相关业务逻辑；调用 convertsf、findpitch、copyf、Foverlapadd、convertfs，根据条件分支处理，包含循环遍历。
// 名称：dofe
// 地址：0x12fbd4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dofe(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_68 [60];
  int local_2c;

  iVar1 = poffset;
  local_2c = __stack_chk_guard;
  if (erasecnt == 0) {
    convertsf(history,pitchbuf,0x186);
    pitch = findpitch();
    poverlap = pitch >> 2;
    if (gFrameLen < poverlap) {
      poverlap = gFrameLen;
    }
    copyf(pitchbufend + poverlap * -4,lastq);
    poffset = 0;
    pitchblen = pitch;
    pitchbufstart = pitchbufend + pitch * -4;
    Foverlapadd(lastq,poverlap * -4 + pitchbufstart,pitchbufend + poverlap * -4,poverlap);
    convertfs(pitchbufend + poverlap * -4,history + (0x186 - poverlap) * 2);
    getfespeech(param_1,gFrameLen);
  }
  else if (erasecnt - 1U < 2) {
    getfespeech(auStack_68,poverlap);
    poffset = iVar1;
    if (pitch < iVar1) {
      do {
        iVar1 = iVar1 - pitch;
      } while (pitch < iVar1);
      poffset = iVar1;
    }
    pitchblen = pitch + pitchblen;
    pitchbufstart = pitchbufend + pitchblen * -4;
    Foverlapadd(lastq,pitchbufstart + poverlap * -4,pitchbufend + poverlap * -4,poverlap);
    getfespeech(param_1,gFrameLen);
    Soverlapadd(auStack_68,param_1,param_1,poverlap);
    scalespeech(param_1);
  }
  else if (erasecnt < 6) {
    getfespeech();
    scalespeech(param_1);
  }
  else {
    zeros(param_1,gFrameLen);
  }
  erasecnt = erasecnt + 1;
  savespeech(param_1);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
