// 功能：功能未能确认；可见对 png_free、png_chunk_error 的调用。
// 名称：FUN_0001f50c
// 地址：0x1f50c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

int FUN_0001f50c(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x400);
  if (iVar1 != 0) {
    if (param_2 <= *(uint *)(param_1 + 0x404)) {
      return iVar1;
    }
    *(undefined4 *)(param_1 + 0x400) = 0;
    *(undefined4 *)(param_1 + 0x404) = 0;
    png_free(param_1,iVar1,param_3,0,param_4);
  }
  iVar1 = FUN_0001828c(param_1,param_2);
  if (iVar1 == 0) {
    if (param_3 != 2) {
      if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
        png_chunk_error(param_1,"insufficient memory to read chunk");
      }
      png_chunk_warning(param_1,"insufficient memory to read chunk");
    }
  }
  else {
    *(int *)(param_1 + 0x400) = iVar1;
    *(uint *)(param_1 + 0x404) = param_2;
  }
  return iVar1;
}
