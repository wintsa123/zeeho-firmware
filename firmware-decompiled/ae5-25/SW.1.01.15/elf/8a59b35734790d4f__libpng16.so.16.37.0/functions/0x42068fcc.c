// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_error、invalid、FUN_42065d3c、FUN_420687e4、FUN_42068928，使用字符串 "No profile for iCCP chunk"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42068fcc
// 地址：0x42068fcc
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42068fcc(int param_1,undefined4 param_2,byte *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 uStack_480;
  undefined1 auStack_47f [83];
  byte *local_42c;
  uint local_428;
  int local_424;

  if (param_3 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"No profile for iCCP chunk");
  }
  uVar2 = (uint)param_3[1] * 0x10000 + (uint)*param_3 * 0x1000000 + (uint)param_3[3] +
          (uint)param_3[2] * 0x100;
  if (uVar2 < 0x84) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"ICC profile too short");
  }
  if ((3 < param_3[8]) && ((param_3[3] & 3) != 0)) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"ICC profile length invalid (not a multiple of 4)");
  }
  iVar1 = FUN_42065d3c(param_1,param_2,&uStack_480);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"iCCP: invalid keyword");
  }
  iVar3 = iVar1 + 2;
  auStack_47f[iVar1] = 0;
  local_424 = 0;
  local_42c = param_3;
  local_428 = uVar2;
  iVar1 = FUN_420687e4(param_1,0x69434350,&local_42c,iVar3);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,*(undefined4 *)(param_1 + 0x1e4));
  }
  if (param_1 != 0) {
    FUN_42068928(param_1,0x69434350,local_424 + iVar3);
  }
  png_write_chunk_data(param_1,&uStack_480,iVar3);
  FUN_420689f8(param_1,&local_42c);
  png_write_chunk_end(param_1);
  return;
}
