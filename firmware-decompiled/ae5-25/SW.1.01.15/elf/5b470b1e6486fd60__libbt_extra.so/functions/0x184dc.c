// 功能：实现 getfespeech：处理相关业务逻辑；调用 convertfs，根据条件分支处理，包含循环遍历，读写参数对象字段。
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
