// 功能：功能未能确认；可见对 convertfs 的调用。
// 名称：getfespeech
// 地址：0x184dc
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

void getfespeech(int param_1,int param_2)

{
  int iVar1;

  while (param_2 != 0) {
    iVar1 = pitchblen - poffset;
    if (param_2 <= pitchblen - poffset) {
      iVar1 = param_2;
    }
    param_2 = param_2 - iVar1;
    convertfs(pitchbufstart + poffset * 4,param_1,iVar1);
    param_1 = param_1 + iVar1 * 2;
    poffset = poffset + iVar1;
    if (poffset == pitchblen) {
      poffset = 0;
    }
  }
  return;
}
