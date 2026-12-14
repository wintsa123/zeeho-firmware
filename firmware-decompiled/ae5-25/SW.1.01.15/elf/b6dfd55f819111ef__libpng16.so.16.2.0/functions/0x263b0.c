// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00025516、strlen、png_malloc、FUN_000256e0、png_write_chunk_data，使用字符串 "pCAL: invalid keyword"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000263b0
// 地址：0x263b0
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_000263b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,int param_6,char *param_7,int param_8)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [4];
  undefined1 local_7c;
  undefined1 local_7b;
  undefined1 auStack_78 [84];

  if (param_5 < 4) {
    iVar1 = FUN_00025516(param_1,param_2,auStack_78);
    if (iVar1 != 0) {
      sVar2 = strlen(param_7);
      if (param_6 != 0) {
        sVar2 = sVar2 + 1;
      }
      iVar7 = iVar1 + 0xb + sVar2;
      iVar3 = png_malloc(param_1,param_6 << 2);
      for (iVar6 = 0; iVar6 < param_6; iVar6 = iVar6 + 1) {
        sVar4 = strlen(*(char **)(param_8 + iVar6 * 4));
        if (param_6 + -1 != iVar6) {
          sVar4 = sVar4 + 1;
        }
        *(size_t *)(iVar3 + iVar6 * 4) = sVar4;
        iVar7 = iVar7 + sVar4;
      }
      FUN_000256e0(param_1,0x7043414c,iVar7);
      png_write_chunk_data(param_1,auStack_78,iVar1 + 1);
      png_save_int_32(auStack_84,param_3);
      png_save_int_32(auStack_80,param_4);
      local_7b = (undefined1)param_6;
      local_7c = (undefined1)param_5;
      png_write_chunk_data(param_1,auStack_84,10);
      png_write_chunk_data(param_1,param_7,sVar2);
      for (iVar1 = 0; iVar1 < param_6; iVar1 = iVar1 + 1) {
        png_write_chunk_data
                  (param_1,*(undefined4 *)(param_8 + iVar1 * 4),*(undefined4 *)(iVar3 + iVar1 * 4));
      }
      png_free(param_1,iVar3);
      png_write_chunk_end(param_1);
      return;
    }
    pcVar5 = "pCAL: invalid keyword";
  }
  else {
    pcVar5 = "Unrecognized equation type for pCAL chunk";
  }
                    /* WARNING: Subroutine does not return */
  png_error(param_1,pcVar5);
}
