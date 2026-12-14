// 功能：实现 png_set_PLTE：设置、写入或发送数据；调用 png_error、png_warning、png_free_data、png_calloc、memcpy，使用字符串 "Invalid palette length"，并访问全局量 LAB_420652f0，根据条件分支处理。
// 名称：png_set_PLTE
// 地址：0x42065230
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_PLTE(int param_1,int param_2,void *param_3,uint param_4)

{
  void *__dest;
  uint uVar1;
  uint uVar2;

  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  if (*(char *)(param_2 + 0x19) == '\x03') {
    if (1 << (uint)*(byte *)(param_2 + 0x18) < (int)param_4 || (int)param_4 < 0) {
                    /* WARNING: Subroutine does not return */
      png_error(param_1,"Invalid palette length");
    }
  }
  else if (0x100 < param_4) {
    png_warning(param_1,"Invalid palette length",param_3,param_4);
    return;
  }
  if (param_3 == (void *)0x0 && 0 < (int)param_4) {
LAB_420652f0:
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"Invalid palette");
  }
  if (param_4 == 0) {
    if (-1 < *(int *)(param_1 + 0x39c) << 0x1f) goto LAB_420652f0;
    png_free_data(param_1,param_2,0x1000,0);
    __dest = (void *)png_calloc(param_1,0x300);
    *(void **)(param_1 + 0x284) = __dest;
  }
  else {
    png_free_data(param_1,param_2,0x1000);
    __dest = (void *)png_calloc(param_1,0x300);
    *(void **)(param_1 + 0x284) = __dest;
    memcpy(__dest,param_3,param_4 * 3);
  }
  uVar1 = *(uint *)(param_2 + 0xf4);
  uVar2 = *(uint *)(param_2 + 8);
  *(short *)(param_1 + 0x288) = (short)param_4;
  *(short *)(param_2 + 0x14) = (short)param_4;
  *(void **)(param_2 + 0x10) = __dest;
  *(uint *)(param_2 + 0xf4) = uVar1 | 0x1000;
  *(uint *)(param_2 + 8) = uVar2 | 8;
  return;
}
