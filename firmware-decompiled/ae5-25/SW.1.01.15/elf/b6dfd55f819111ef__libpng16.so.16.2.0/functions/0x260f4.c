// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025516、strlen、FUN_000256e0、png_write_chunk_data、png_write_chunk_end，使用字符串 "tEXt: invalid keyword"，根据条件分支处理。
// 名称：FUN_000260f4
// 地址：0x260f4
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_000260f4(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  undefined1 auStack_68 [80];

  iVar1 = FUN_00025516(param_1,param_2,auStack_68);
  if (iVar1 == 0) {
    pcVar3 = "tEXt: invalid keyword";
  }
  else {
    if (param_3 == (char *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0;
      if (*param_3 != '\0') {
        uVar2 = strlen(param_3);
      }
    }
    if (uVar2 <= 0x7ffffffeU - iVar1) {
      FUN_000256e0(param_1,0x74455874,uVar2 + iVar1 + 1);
      png_write_chunk_data(param_1,auStack_68,iVar1 + 1);
      if (uVar2 != 0) {
        png_write_chunk_data(param_1,param_3,uVar2);
      }
      png_write_chunk_end(param_1);
      return;
    }
    pcVar3 = "tEXt: text too long";
  }
                    /* WARNING: Subroutine does not return */
  png_error(param_1,pcVar3);
}
