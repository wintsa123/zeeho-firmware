// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_error、FUN_000256e0、png_write_chunk_data、png_write_chunk_end、png_warning，使用字符串 "Invalid number of colors in palette"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00025a20
// 地址：0x25a20
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00025a20(int param_1,undefined3 *param_2,uint param_3)

{
  char *pcVar1;
  int iVar2;
  undefined3 *puVar3;
  undefined3 *local_1c;
  uint uStack_18;

  local_1c = param_2;
  uStack_18 = param_3;
  if (((*(uint *)(param_1 + 0x3b0) & 1) == 0 && param_3 == 0) || (0x100 < param_3)) {
    if (*(byte *)(param_1 + 0x29f) == 3) {
                    /* WARNING: Subroutine does not return */
      png_error(param_1,"Invalid number of colors in palette");
    }
    pcVar1 = "Invalid number of colors in palette";
  }
  else {
    iVar2 = (uint)*(byte *)(param_1 + 0x29f) << 0x1e;
    if (iVar2 < 0) {
      *(short *)(param_1 + 0x290) = (short)param_3;
      puVar3 = (undefined3 *)(param_3 * 3 + (int)param_2);
      FUN_000256e0(param_1,0x504c5445,param_3 * 3,iVar2,param_1);
      for (; puVar3 != param_2; param_2 = (undefined3 *)((int)param_2 + 3)) {
        local_1c = (undefined3 *)CONCAT13(local_1c._3_1_,*param_2);
        png_write_chunk_data(param_1,&local_1c,3);
      }
      png_write_chunk_end(param_1);
      *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 2;
      return;
    }
    pcVar1 = "Ignoring request to write a PLTE chunk in grayscale PNG";
  }
  png_warning(param_1,pcVar1);
  return;
}
