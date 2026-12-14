// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_free、FUN_42058ca0、memset、png_chunk_error、png_chunk_warning，使用字符串 "insufficient memory to read chunk"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_420615c4
// 地址：0x420615c4
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void * FUN_420615c4(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  void *pvVar1;

  pvVar1 = *(void **)(param_1 + 0x3ec);
  if (pvVar1 != (void *)0x0) {
    if (param_2 <= *(uint *)(param_1 + 0x3f0)) {
      return pvVar1;
    }
    *(undefined4 *)(param_1 + 0x3ec) = 0;
    *(undefined4 *)(param_1 + 0x3f0) = 0;
    png_free(param_1,pvVar1,param_3,0,param_4);
  }
  pvVar1 = (void *)FUN_42058ca0(param_1,param_2);
  if (pvVar1 != (void *)0x0) {
    memset(pvVar1,0,param_2);
    *(void **)(param_1 + 0x3ec) = pvVar1;
    *(uint *)(param_1 + 0x3f0) = param_2;
    return pvVar1;
  }
  if (param_3 != 2) {
    if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
      png_chunk_error(param_1,"insufficient memory to read chunk");
    }
    png_chunk_warning(param_1,"insufficient memory to read chunk");
  }
  return (void *)0x0;
}
