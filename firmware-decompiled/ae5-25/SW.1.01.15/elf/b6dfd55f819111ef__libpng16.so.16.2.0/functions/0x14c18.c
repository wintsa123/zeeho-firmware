// 功能：实现 png_sig_cmp：处理相关业务逻辑；调用 memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：png_sig_cmp
// 地址：0x14c18
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

int png_sig_cmp(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint __n;
  undefined4 local_18;
  undefined4 uStack_14;
  uint uStack_10;

  local_18 = 0x474e5089;
  uStack_14 = 0xa1a0a0d;
  if (param_3 < 9) {
    __n = param_3;
    if (param_3 == 0) {
      return -1;
    }
  }
  else {
    __n = 8;
  }
  if (7 < param_2) {
    return -1;
  }
  if (8 < __n + param_2) {
    __n = 8 - param_2;
  }
  uStack_10 = param_3;
  iVar1 = memcmp((void *)(param_1 + param_2),(void *)((int)&local_18 + param_2),__n);
  return iVar1;
}
