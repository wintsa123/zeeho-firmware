// 功能：实现 addtohistory：处理相关业务逻辑；调用 getfespeech、overlapaddatend、savespeech、__stack_chk_fail，根据条件分支处理。
// 名称：addtohistory
// 地址：0x12fe88
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void addtohistory(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_28 [4];
  int local_24;

  local_24 = __stack_chk_guard;
  if (erasecnt != 0) {
    iVar2 = poverlap + (erasecnt + -1) * 0x20;
    iVar1 = -(gFrameLen * 2 + 8U & 0xfffffff8);
    if (gFrameLen <= iVar2) {
      iVar2 = gFrameLen;
    }
    getfespeech(auStack_28 + iVar1,iVar2);
    overlapaddatend(param_1,auStack_28 + iVar1,iVar2);
    erasecnt = 0;
  }
  savespeech(param_1);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
