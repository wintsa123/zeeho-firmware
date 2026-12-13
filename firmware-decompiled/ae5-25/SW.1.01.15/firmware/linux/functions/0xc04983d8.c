// 功能：功能未能确认；可见对 proc_dointvec_minmax、LZCOUNT 的调用。
// 名称：pipe_proc_fn
// 地址：0xc04983d8
// 组件：Linux
// 反编译器：Ghidra 12.2

int pipe_proc_fn(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = proc_dointvec_minmax();
  if (param_2 != 0 && -1 < iVar1) {
    uVar2 = DAT_c081987c;
    if (DAT_c081987c < 0x1000) {
      uVar2 = 0x1000;
    }
    uVar2 = uVar2 + 0xfff >> 0xc;
    if ((uVar2 == 0) || (uVar2 = 0x1000 << (0x20U - LZCOUNT(uVar2 - 1) & 0xff), uVar2 == 0)) {
      return -0x16;
    }
    DAT_c081987c = uVar2;
  }
  return iVar1;
}
