// 功能：功能未能确认；可见对 capable 的调用。
// 名称：blk_verify_command
// 地址：0xc0525618
// 组件：Linux
// 反编译器：Ghidra 12.2

int blk_verify_command(byte *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = capable(0x11);
  if (iVar1 != 0) {
    return 0;
  }
  uVar3 = *param_1 & 0x1f;
  iVar2 = (int)(uint)*param_1 >> 5;
  iVar1 = 0;
  if (-1 < (int)((*(uint *)(&DAT_c0847f50 + iVar2 * 4) >> uVar3) << 0x1f)) {
    uVar3 = *(uint *)(&DAT_c0847f70 + iVar2 * 4) >> uVar3 & 1;
    if (param_2 == 0) {
      uVar3 = 0;
    }
    iVar1 = uVar3 - 1;
  }
  return iVar1;
}
