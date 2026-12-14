// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41dc3c40，使用字符串 "malloc: top chunk is corrupt"，并访问全局量 DAT_41e61c68，根据条件分支处理。
// 名称：FUN_41dc3c54
// 地址：0x41dc3c54
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dc3c54(void)

{
  uint uVar1;

  if ((undefined4 **)DAT_41e61c68 == &DAT_41e61c68) {
    return;
  }
  uVar1 = DAT_41e61c68[1];
  if ((((int)(uVar1 << 0x1e) < 0) || ((uVar1 & 0xfffffff8) < 0x10)) || (-1 < (int)(uVar1 << 0x1f)))
  {
LAB_41dc3c92:
                    /* WARNING: Subroutine does not return */
    FUN_41dc3c40("malloc: top chunk is corrupt");
  }
  if (-1 < DAT_41e61c38 << 0x1e) {
    if ((int)DAT_41e61c68 + (uVar1 & 0xfffffff8) != DAT_41e61744 + DAT_41e62084) goto LAB_41dc3c92;
  }
  return;
}
