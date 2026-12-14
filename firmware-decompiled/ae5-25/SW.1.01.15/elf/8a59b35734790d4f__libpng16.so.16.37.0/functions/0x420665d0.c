// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_handle_as_unknown、png_warning、png_write_chunk，使用字符串 "Writing zero-length unknown chunk"，根据条件分支处理，包含循环遍历。
// 名称：FUN_420665d0
// 地址：0x420665d0
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_420665d0(int param_1,uint *param_2,int *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar2 = *param_2;
  iVar1 = *param_3;
  if (uVar2 < iVar1 * 0x14 + uVar2) {
    uVar3 = uVar2;
    uVar4 = param_4;
    do {
      while ((*(byte *)(uVar3 + 0x10) & param_4) == 0) {
        uVar3 = uVar3 + 0x14;
        if (iVar1 * 0x14 + uVar2 <= uVar3) {
          return;
        }
      }
      iVar1 = png_handle_as_unknown(param_1,uVar3,uVar2,(uint)*(byte *)(uVar3 + 0x10),uVar4);
      if (iVar1 != 1) {
        uVar2 = (*(byte *)(uVar3 + 3) & 0x3f) >> 5;
        if (iVar1 == 3) {
          uVar2 = 1;
        }
        if ((uVar2 != 0) || ((iVar1 == 0 && (*(int *)(param_1 + 900) == 3)))) {
          iVar1 = *(int *)(uVar3 + 0xc);
          if (iVar1 == 0) {
            png_warning(param_1,"Writing zero-length unknown chunk");
            iVar1 = *(int *)(uVar3 + 0xc);
          }
          png_write_chunk(param_1,uVar3,*(undefined4 *)(uVar3 + 8),iVar1);
        }
      }
      uVar2 = *param_2;
      uVar3 = uVar3 + 0x14;
      iVar1 = *param_3;
    } while (uVar3 < iVar1 * 0x14 + uVar2);
  }
  return;
}
