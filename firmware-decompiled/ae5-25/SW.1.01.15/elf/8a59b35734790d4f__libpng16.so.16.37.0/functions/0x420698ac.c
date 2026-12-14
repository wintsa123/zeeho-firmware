// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_error、FUN_42065d3c、strlen、png_malloc、FUN_42068928，使用字符串 "Unrecognized equation type for pCAL chunk"，根据条件分支处理，包含循环遍历。
// 名称：FUN_420698ac
// 地址：0x420698ac
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_420698ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int param_6,char *param_7,int param_8)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  size_t sVar4;
  size_t *psVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  size_t *psVar10;
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [4];
  undefined1 local_7c;
  undefined1 local_7b;
  undefined1 auStack_78 [84];

  if (3 < param_5) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"Unrecognized equation type for pCAL chunk");
  }
  iVar1 = FUN_42065d3c(param_1,param_2,auStack_78);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"pCAL: invalid keyword");
  }
  sVar2 = strlen(param_7);
  if (param_6 != 0) {
    sVar2 = sVar2 + 1;
  }
  iVar9 = iVar1 + 0xb + sVar2;
  iVar3 = png_malloc(param_1,param_6 << 2);
  local_7c = (char)param_5;
  local_7b = (char)param_6;
  if (param_6 < 1) {
    if (param_1 != 0) {
      FUN_42068928(param_1,0x7043414c,iVar9);
    }
    png_write_chunk_data(param_1,auStack_78,iVar1 + 1);
    png_save_int_32(auStack_84,param_3);
    png_save_int_32(auStack_80,param_4);
    png_write_chunk_data(param_1,auStack_84,10);
    png_write_chunk_data(param_1,param_7,sVar2);
  }
  else {
    psVar5 = (size_t *)(iVar3 + -4);
    iVar7 = 0;
    puVar6 = (undefined4 *)(param_8 + -4);
    puVar8 = puVar6;
    psVar10 = psVar5;
    do {
      puVar8 = puVar8 + 1;
      sVar4 = strlen((char *)*puVar8);
      if (iVar7 != param_6 + -1) {
        sVar4 = sVar4 + 1;
      }
      iVar7 = iVar7 + 1;
      iVar9 = iVar9 + sVar4;
      psVar10 = psVar10 + 1;
      *psVar10 = sVar4;
    } while (param_6 != iVar7);
    if (param_1 != 0) {
      FUN_42068928(param_1,0x7043414c,iVar9);
    }
    png_write_chunk_data(param_1,auStack_78,iVar1 + 1);
    png_save_int_32(auStack_84,param_3);
    png_save_int_32(auStack_80,param_4);
    png_write_chunk_data(param_1,auStack_84,10);
    iVar1 = 0;
    png_write_chunk_data(param_1,param_7,sVar2);
    do {
      psVar5 = psVar5 + 1;
      iVar1 = iVar1 + 1;
      puVar6 = puVar6 + 1;
      png_write_chunk_data(param_1,*puVar6,*psVar5);
    } while (iVar1 < param_6);
  }
  png_free(param_1,iVar3);
  png_write_chunk_end(param_1);
  return;
}
