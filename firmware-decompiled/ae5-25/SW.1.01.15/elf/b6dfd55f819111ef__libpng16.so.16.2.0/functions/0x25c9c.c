// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025516、FUN_000255d8、FUN_000256e0、png_write_chunk_data、FUN_000257a0，使用字符串 "No profile for iCCP chunk"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00025c9c
// 地址：0x25c9c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00025c9c(int param_1,undefined4 param_2,byte *param_3)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined1 uStack_480;
  undefined1 auStack_47f [83];
  byte *local_42c;
  uint uStack_428;
  uint local_424;

  if (param_3 == (byte *)0x0) {
    pcVar2 = "No profile for iCCP chunk";
  }
  else {
    uVar3 = (uint)param_3[1] * 0x10000 + (uint)*param_3 * 0x1000000 + (uint)param_3[3] +
            (uint)param_3[2] * 0x100;
    if (uVar3 < 0x84) {
      pcVar2 = "ICC profile too short";
    }
    else if ((uVar3 & 3) == 0) {
      iVar1 = FUN_00025516(param_1,param_2,&uStack_480);
      if (iVar1 == 0) {
        pcVar2 = "iCCP: invalid keyword";
      }
      else {
        iVar4 = iVar1 + 2;
        auStack_47f[iVar1] = 0;
        local_42c = param_3;
        uStack_428 = uVar3;
        local_424 = uVar3 & 3;
        iVar1 = FUN_000255d8(param_1,0x69434350,&local_42c,iVar4);
        if (iVar1 == 0) {
          FUN_000256e0(param_1,0x69434350,local_424 + iVar4);
          png_write_chunk_data(param_1,&uStack_480,iVar4);
          FUN_000257a0(param_1,&local_42c);
          png_write_chunk_end(param_1);
          return;
        }
        pcVar2 = *(char **)(param_1 + 0x1e4);
      }
    }
    else {
      pcVar2 = "ICC profile length invalid (not a multiple of 4)";
    }
  }
                    /* WARNING: Subroutine does not return */
  png_error(param_1,pcVar2);
}
