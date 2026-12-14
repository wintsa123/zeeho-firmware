// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_write_chunk_data、png_error，使用字符串 "error writing ancillary chunked compressed da…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000257a0
// 地址：0x257a0
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_000257a0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;

  iVar1 = param_2 + 0xc;
  uVar3 = *(uint *)(param_2 + 8);
  piVar4 = *(int **)(param_1 + 0x204);
  uVar2 = 0x400;
  while( true ) {
    if (uVar3 <= uVar2) {
      uVar2 = uVar3;
    }
    png_write_chunk_data(param_1,iVar1,uVar2);
    uVar3 = uVar3 - uVar2;
    if (uVar3 == 0) break;
    if (piVar4 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      png_error(param_1,"error writing ancillary chunked compressed data");
    }
    uVar2 = *(uint *)(param_1 + 0x208);
    iVar1 = (int)(piVar4 + 1);
    piVar4 = (int *)*piVar4;
  }
  return;
}
