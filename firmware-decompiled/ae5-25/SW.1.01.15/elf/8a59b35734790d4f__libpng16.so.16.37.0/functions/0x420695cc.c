// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42069528、png_error、FUN_42065d3c、strlen、FUN_420687e4，使用字符串 "zTXt: invalid compression type"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_420695cc
// 地址：0x420695cc
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_420695cc(int param_1,undefined4 param_2,char *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_478;
  undefined1 auStack_477 [83];
  char *local_424;
  size_t local_420;
  int local_41c;

  if (param_4 == -1) {
    FUN_42069528();
    return;
  }
  if (param_4 != 0) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"zTXt: invalid compression type");
  }
  iVar1 = FUN_42065d3c(param_1,param_2,&uStack_478);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"zTXt: invalid keyword");
  }
  iVar2 = iVar1 + 2;
  auStack_477[iVar1] = 0;
  local_420 = 0;
  if (param_3 != (char *)0x0) {
    local_420 = strlen(param_3);
  }
  local_41c = 0;
  local_424 = param_3;
  iVar1 = FUN_420687e4(param_1,0x7a545874,&local_424,iVar2);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,*(undefined4 *)(param_1 + 0x1e4));
  }
  if (param_1 != 0) {
    FUN_42068928(param_1,0x7a545874,local_41c + iVar2);
  }
  png_write_chunk_data(param_1,&uStack_478,iVar2);
  FUN_420689f8(param_1,&local_424);
  png_write_chunk_end(param_1);
  return;
}
