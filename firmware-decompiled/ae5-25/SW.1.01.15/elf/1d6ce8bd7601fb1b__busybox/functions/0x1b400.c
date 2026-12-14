// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080d34、FUN_0009ea74、FUN_00085074、FUN_0009777e、FUN_0009ea9e，使用字符串 "/dev/null"，并访问全局量 DAT_000aa770，根据条件分支处理。
// 名称：FUN_0001b400
// 地址：0x1b400
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001b400(uint param_1)

{
  uint uVar1;
  int iVar2;

  if ((int)(param_1 << 0x1f) < 0) {
    FUN_00080d34(&DAT_000aa770);
  }
  if ((int)(param_1 << 0x1e) < 0) {
    FUN_0009ea74(0);
    FUN_0009ea74(1);
    FUN_0009ea74(2);
  }
  uVar1 = FUN_00085074("/dev/null",2);
  if ((int)uVar1 < 0) {
    uVar1 = FUN_0009777e(&DAT_000aa770,0);
  }
  for (; uVar1 < 2; uVar1 = FUN_0009ea9e(uVar1)) {
  }
  if (-1 < (int)(param_1 << 0x1c)) {
    iVar2 = FUN_00080c8c();
    if (iVar2 == 0) {
      FUN_0009ef22();
      FUN_0009eaac(uVar1,0);
      FUN_0009eaac(uVar1,1);
      FUN_0009eaac(uVar1,2);
      if ((-1 < (int)(param_1 << 0x1b)) || (iVar2 = FUN_00080c8c(), iVar2 == 0)) goto LAB_0001b480;
    }
                    /* WARNING: Subroutine does not return */
    FUN_0009ea06(0);
  }
LAB_0001b480:
  while( true ) {
    if ((int)uVar1 < 3) {
      return;
    }
    FUN_0009ea74(uVar1);
    if ((param_1 & 4) == 0) break;
    uVar1 = uVar1 - 1;
  }
  return;
}
