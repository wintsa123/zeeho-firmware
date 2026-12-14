// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4205d20c、png_sig_cmp、png_error，使用字符串 "Not a PNG file"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_420616b8
// 地址：0x420616b8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_420616b8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  uVar2 = (uint)*(byte *)(param_1 + 0x29d);
  if (7 < uVar2) {
    return;
  }
  *(undefined4 *)(param_1 + 0x3f8) = 0x11;
  FUN_4205d20c(param_1,param_2 + uVar2 + 0x20,8 - uVar2,0x11,param_4);
  *(undefined1 *)(param_1 + 0x29d) = 8;
  iVar1 = png_sig_cmp(param_2 + 0x20,uVar2,8 - uVar2);
  if (iVar1 == 0) {
    if (uVar2 < 3) {
      *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 0x1000;
    }
    return;
  }
  if ((uVar2 < 4) && (iVar1 = png_sig_cmp(param_2 + 0x20,uVar2,4 - uVar2), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"Not a PNG file");
  }
                    /* WARNING: Subroutine does not return */
  png_error(param_1,"PNG file corrupted by ASCII conversion");
}
