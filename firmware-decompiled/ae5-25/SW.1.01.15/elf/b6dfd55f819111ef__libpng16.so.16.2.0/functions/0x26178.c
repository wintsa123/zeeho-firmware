// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000260f4、FUN_00025516、strlen、FUN_000255d8、FUN_000256e0，使用字符串 "zTXt: invalid keyword"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00026178
// 地址：0x26178
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00026178(int param_1,undefined4 param_2,char *param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined1 uStack_478;
  undefined1 auStack_477 [83];
  char *local_424;
  size_t sStack_420;
  int local_41c;

  if (param_5 == -1) {
    FUN_000260f4();
    return;
  }
  if (param_5 == 0) {
    iVar1 = FUN_00025516(param_1,param_2,&uStack_478);
    if (iVar1 == 0) {
      pcVar3 = "zTXt: invalid keyword";
    }
    else {
      auStack_477[iVar1] = 0;
      iVar1 = iVar1 + 2;
      sStack_420 = 0;
      if (param_3 != (char *)0x0) {
        sStack_420 = strlen(param_3);
      }
      local_41c = 0;
      local_424 = param_3;
      iVar2 = FUN_000255d8(param_1,0x7a545874,&local_424,iVar1);
      if (iVar2 == 0) {
        FUN_000256e0(param_1,0x7a545874,local_41c + iVar1);
        png_write_chunk_data(param_1,&uStack_478,iVar1);
        FUN_000257a0(param_1,&local_424);
        png_write_chunk_end(param_1);
        return;
      }
      pcVar3 = *(char **)(param_1 + 0x1e4);
    }
  }
  else {
    pcVar3 = "zTXt: invalid compression type";
  }
                    /* WARNING: Subroutine does not return */
  png_error(param_1,pcVar3);
}
