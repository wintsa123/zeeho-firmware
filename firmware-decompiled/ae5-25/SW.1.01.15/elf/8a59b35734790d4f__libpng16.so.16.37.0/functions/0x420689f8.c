// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_write_chunk_data、png_error，使用字符串 "error writing ancillary chunked compressed da…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_420689f8
// 地址：0x420689f8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_420689f8(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;

  puVar1 = (undefined4 *)(param_2 + 0xc);
  uVar3 = *(uint *)(param_2 + 8);
  puVar4 = *(undefined4 **)(param_1 + 0x204);
  uVar2 = 0x400;
  while( true ) {
    if (uVar3 <= uVar2) {
      uVar2 = uVar3;
    }
    png_write_chunk_data(param_1,puVar1,uVar2);
    uVar3 = uVar3 - uVar2;
    if (puVar4 == (undefined4 *)0x0 || uVar3 == 0) break;
    uVar2 = *(uint *)(param_1 + 0x208);
    puVar1 = puVar4 + 1;
    puVar4 = (undefined4 *)*puVar4;
  }
  if (uVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"error writing ancillary chunked compressed data");
  }
  return;
}
