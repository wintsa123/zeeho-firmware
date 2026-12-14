// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a950、FUN_000100e0，操作全局量 DAT_000d9a98、LAB_000b7a80，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00073150
// 地址：0x73150
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00073150(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;

  if ((DAT_000d9a98 & 8) == 0) {
    FUN_0008a950(&LAB_000b7a80,*(undefined4 *)(DAT_000d9a80 + 0x40),
                 *(undefined4 *)(DAT_000d9a80 + 0x44),*(undefined4 *)(DAT_000d9a80 + 0x48),
                 *(undefined4 *)(DAT_000d9a80 + 0x50),*(undefined4 *)(DAT_000d9a80 + 0x4c),param_3);
  }
  if ((DAT_000d9a98 & 2) == 0) {
    bVar1 = false;
    if (-1 < (int)(DAT_000d9a98 << 0x1f)) {
      bVar1 = *(int *)(DAT_000d9a80 + 0x48) == 0;
    }
  }
  else {
    bVar1 = false;
    if (*(int *)(DAT_000d9a80 + 0x48) != 0) {
      bVar1 = true;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_000100e0(bVar1);
}
