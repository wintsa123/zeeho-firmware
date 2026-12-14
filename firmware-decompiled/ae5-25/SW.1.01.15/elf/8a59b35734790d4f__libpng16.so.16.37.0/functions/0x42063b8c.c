// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4206abc8、png_chunk_error，使用字符串 "chunk data is too large"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42063b8c
// 地址：0x42063b8c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42063b8c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  uVar5 = *(uint *)(param_1 + 0x3d0);
  if (0x7ffffffd < uVar5 - 1) {
    uVar5 = 0x7fffffff;
  }
  if (*(int *)(param_1 + 0x264) == 0x49444154) {
    iVar3 = *(int *)(param_1 + 0x248) * (uint)*(byte *)(param_1 + 0x29b);
    if (8 < *(byte *)(param_1 + 0x298)) {
      iVar3 = iVar3 * 2;
    }
    if (*(char *)(param_1 + 0x294) == '\0') {
      iVar1 = 0;
    }
    else {
      iVar1 = 6;
    }
    uVar4 = iVar3 + 1 + iVar1;
    iVar3 = (int)((ulonglong)uVar4 * (ulonglong)*(uint *)(param_1 + 0x24c) >> 0x20);
    if (iVar3 == 0) {
      iVar1 = uVar4 * *(uint *)(param_1 + 0x24c);
      iVar6 = iVar1 + 6;
    }
    else {
      iVar1 = 0x7fffffff;
      iVar6 = -0x7ffffffb;
    }
    uVar2 = 0x7f36;
    if (uVar4 < 0x7f37) {
      uVar2 = uVar4;
    }
    iVar3 = FUN_4206abc8(iVar1,uVar2,iVar3,uVar4,param_4);
    uVar4 = (iVar3 + 1) * 5 + iVar6;
    if (0x7ffffffe < uVar4) {
      uVar4 = 0x7fffffff;
    }
    if (uVar5 < uVar4) {
      uVar5 = uVar4;
    }
  }
  if (uVar5 < param_2) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"chunk data is too large");
  }
  return;
}
