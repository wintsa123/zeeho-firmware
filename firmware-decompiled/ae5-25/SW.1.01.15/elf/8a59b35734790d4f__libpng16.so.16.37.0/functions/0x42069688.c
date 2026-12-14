// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42065d3c、png_error、strlen、FUN_42068928、png_write_chunk_data，使用字符串 "iTXt: invalid keyword"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_42069688
// 地址：0x42069688
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42069688(int param_1,undefined4 param_2,undefined4 param_3,char *param_4,char *param_5,
                 char *param_6)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auStack_488 [84];
  char *local_434;
  uint uStack_430;
  uint local_42c;

  iVar2 = FUN_42065d3c(param_1,param_3,auStack_488);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"iTXt: invalid keyword");
  }
  switch(param_2) {
  case 0:
  case 2:
    bVar1 = true;
    auStack_488[iVar2 + 1] = 1;
    auStack_488[iVar2 + 2] = 0;
    break;
  case 0xffffffff:
  case 1:
    bVar1 = false;
    auStack_488[iVar2 + 1] = 0;
    auStack_488[iVar2 + 2] = 0;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"iTXt: invalid compression");
  }
  if (param_4 == (char *)0x0) {
    uVar6 = 1;
    param_4 = "";
  }
  else {
    sVar3 = strlen(param_4);
    uVar6 = sVar3 + 1;
  }
  if (param_5 == (char *)0x0) {
    uVar7 = 1;
    param_5 = "";
  }
  else {
    sVar3 = strlen(param_5);
    uVar7 = sVar3 + 1;
  }
  if (param_6 == (char *)0x0) {
    param_6 = "";
    uStack_430 = 0;
  }
  else {
    uStack_430 = strlen(param_6);
  }
  iVar2 = iVar2 + 3;
  iVar5 = 0x7fffffff;
  if ((uVar6 <= 0x7fffffffU - iVar2) && (uVar7 <= 0x7fffffff - (uVar6 + iVar2))) {
    iVar5 = uVar6 + iVar2 + uVar7;
  }
  local_42c = 0;
  local_434 = param_6;
  if (!bVar1) {
    if (0x7fffffffU - iVar5 < uStack_430) {
                    /* WARNING: Subroutine does not return */
      png_error(param_1,"iTXt: uncompressed text too long");
    }
    local_42c = uStack_430;
    if (param_1 != 0) {
      FUN_42068928(param_1,0x69545874,iVar5 + uStack_430);
    }
    png_write_chunk_data(param_1,auStack_488,iVar2);
    png_write_chunk_data(param_1,param_4,uVar6);
    png_write_chunk_data(param_1,param_5,uVar7);
    png_write_chunk_data(param_1,param_6,local_42c);
    png_write_chunk_end(param_1);
    return;
  }
  iVar4 = FUN_420687e4(param_1,0x69545874,&local_434);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,*(undefined4 *)(param_1 + 0x1e4));
  }
  if (param_1 == 0) {
    iVar5 = 0;
  }
  else {
    FUN_42068928(param_1,0x69545874,local_42c + iVar5);
    iVar5 = param_1;
  }
  png_write_chunk_data(iVar5,auStack_488,iVar2);
  png_write_chunk_data(param_1,param_4,uVar6);
  png_write_chunk_data(param_1,param_5,uVar7);
  FUN_420689f8(param_1,&local_434);
  png_write_chunk_end(param_1);
  return;
}
