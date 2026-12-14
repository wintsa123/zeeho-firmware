// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025516、strlen、FUN_000255d8、FUN_000256e0、png_write_chunk_data，使用字符串 "iTXt: invalid keyword"，并访问全局量 LAB_0002623c，按多分支选择处理路径。
// 名称：FUN_00026218
// 地址：0x26218
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00026218(int param_1,undefined4 param_2,undefined4 param_3,char *param_4,char *param_5,
                 char *param_6)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_488 [84];
  char *local_434;
  size_t local_430;
  size_t local_42c;

  iVar2 = FUN_00025516(param_1,param_3,auStack_488);
  if (iVar2 == 0) {
    pcVar5 = "iTXt: invalid keyword";
  }
  else {
    switch(param_2) {
    case 0:
    case 2:
      bVar1 = true;
      break;
    case 0xffffffff:
    case 1:
      bVar1 = false;
      break;
    default:
      pcVar5 = "iTXt: invalid compression";
      goto LAB_0002623c;
    }
    auStack_488[iVar2 + 1] = bVar1;
    iVar6 = iVar2 + 3;
    auStack_488[iVar2 + 2] = 0;
    if (param_4 == (char *)0x0) {
      param_4 = "";
    }
    sVar3 = strlen(param_4);
    uVar8 = sVar3 + 1;
    if (param_5 == (char *)0x0) {
      param_5 = "";
    }
    sVar3 = strlen(param_5);
    uVar7 = sVar3 + 1;
    if (param_6 == (char *)0x0) {
      param_6 = "";
    }
    iVar2 = 0x7fffffff;
    if ((uVar8 <= 0x7fffffffU - iVar6) && (uVar7 <= 0x7fffffff - (iVar6 + uVar8))) {
      iVar2 = uVar7 + iVar6 + uVar8;
    }
    local_430 = strlen(param_6);
    local_42c = 0;
    local_434 = param_6;
    if (bVar1) {
      iVar4 = FUN_000255d8(param_1,0x69545874,&local_434);
      if (iVar4 == 0) {
LAB_000262fa:
        FUN_000256e0(param_1,0x69545874,local_42c + iVar2);
        png_write_chunk_data(param_1,auStack_488,iVar6);
        png_write_chunk_data(param_1,param_4,uVar8);
        png_write_chunk_data(param_1,param_5,uVar7);
        if (bVar1) {
          FUN_000257a0(param_1,&local_434);
        }
        else {
          png_write_chunk_data(param_1,param_6,local_430);
        }
        png_write_chunk_end(param_1);
        return;
      }
      pcVar5 = *(char **)(param_1 + 0x1e4);
    }
    else {
      if (local_430 <= 0x7fffffffU - iVar2) {
        local_42c = local_430;
        goto LAB_000262fa;
      }
      pcVar5 = "iTXt: uncompressed text too long";
    }
  }
LAB_0002623c:
                    /* WARNING: Subroutine does not return */
  png_error(param_1,pcVar5);
}
