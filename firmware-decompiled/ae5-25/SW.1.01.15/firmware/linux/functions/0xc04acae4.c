// 功能：功能未能确认；可见对 iov_iter_pipe、iov_iter_advance 的调用。
// 名称：generic_file_splice_read
// 地址：0xc04acae4
// 组件：Linux
// 反编译器：Ghidra 12.2

int generic_file_splice_read(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_58 [4];
  undefined4 uStack_54;
  int aiStack_40 [3];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;

  iov_iter_pipe(auStack_58,8);
  uVar2 = *(uint *)(param_1 + 0x1c);
  if ((uVar2 & 0x400) == 0) {
    uStack_28 = 0;
  }
  else {
    uStack_28 = 2;
  }
  if ((int)(uVar2 << 0xf) < 0) {
    uStack_28 = uStack_28 | 4;
  }
  if ((((int)(uVar2 << 0x13) < 0) ||
      (*(int *)(*(int *)(**(int **)(param_1 + 0x8c) + 0x1c) + 0x34) << 0x1b < 0)) ||
     (*(int *)(**(int **)(param_1 + 0x8c) + 0xc) << 0x1f < 0)) {
    uStack_28 = uStack_28 | 0x10;
  }
  aiStack_40[2] = *param_2;
  uStack_34 = param_2[1];
  if ((int)(uVar2 << 0xb) < 0) {
    uStack_28 = uStack_28 | 0x20;
  }
  uStack_30 = 0;
  aiStack_40[1] = 0;
  uStack_2c = 0;
  uStack_24 = 0;
  aiStack_40[0] = param_1;
  iVar1 = (**(code **)(*(int *)(param_1 + 0x14) + 0x10))(aiStack_40,auStack_58);
  if (iVar1 < 1) {
    if (iVar1 != 0) {
      uStack_54 = 0;
      iov_iter_advance(auStack_58,0);
      if (iVar1 == -0xe) {
        iVar1 = -0xb;
      }
      return iVar1;
    }
  }
  else {
    *param_2 = aiStack_40[2];
    param_2[1] = uStack_34;
    if (-1 < *(int *)(param_1 + 0x1c) << 0xd) {
      touch_atime(param_1 + 8);
      return iVar1;
    }
  }
  return iVar1;
}
