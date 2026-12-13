// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：png_sig_cmp
// 地址：0x42054cd0
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

int png_sig_cmp(int param_1,uint param_2,size_t param_3)

{
  int iVar1;
  undefined4 local_18;
  undefined4 uStack_14;

  local_18 = 0x474e5089;
  uStack_14 = 0xa1a0a0d;
  if (param_3 < 9) {
    if (param_3 == 0) {
      return -1;
    }
  }
  else {
    param_3 = 8;
  }
  if (7 < param_2) {
    return -1;
  }
  if (8 < param_3 + param_2) {
    param_3 = 8 - param_2;
  }
  iVar1 = memcmp((void *)(param_1 + param_2),(void *)((int)&local_18 + param_2),param_3);
  return iVar1;
}
