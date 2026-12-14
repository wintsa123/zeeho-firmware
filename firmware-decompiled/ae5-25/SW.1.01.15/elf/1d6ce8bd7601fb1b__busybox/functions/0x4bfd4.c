// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000950ee、FUN_0008b934、FUN_0009ea74、FUN_00080e40、FUN_00097766，使用字符串 "vfork"，并访问全局量 DAT_000d9a94，根据条件分支处理。
// 名称：FUN_0004bfd4
// 地址：0x4bfd4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004bfd4(int param_1)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int local_20;
  int local_18;
  undefined4 local_14;

  local_20 = *(int *)(param_1 + 4);
  local_14 = 0;
  if (-1 < *(int *)(param_1 + 0xc) << 0x1e) {
    iVar1 = FUN_000950ee(local_20,1);
    if (iVar1 != 0) {
      local_20 = iVar1;
      local_14 = iVar1;
    }
  }
  local_18 = FUN_0008b934(local_20);
  FUN_0009ea74(*(undefined4 *)(param_1 + 8));
  FUN_00080e40((int)register0x00000054 + -0x10);
  FUN_00097766(unaff_r4,*(undefined4 *)(param_1 + 8));
  FUN_0009742a(unaff_r5);
  while (iVar1 = FUN_0009f062(unaff_r5,local_20,local_18), 0 < iVar1) {
    local_18 = local_18 - iVar1;
    if (local_18 == 0) {
      FUN_0009ea74(unaff_r5);
      FUN_0008603c(local_14);
      return;
    }
    local_20 = local_20 + iVar1;
  }
  FUN_0009740a(unaff_r5);
  iVar1 = FUN_0009975c();
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("vfork");
  }
  if (iVar1 != 0) {
    DAT_000d9a94 = (undefined *)0x509c5;
    FUN_0009ea74(unaff_r5);
    FUN_0008603c(local_14);
    FUN_0009976c(0);
    return;
  }
  DAT_000d9a94 = &DAT_0004e285;
  iVar1 = FUN_00080c8c();
  if (iVar1 == 0) {
    FUN_0009ea74(*(undefined4 *)(param_1 + 8));
    FUN_000971dc(unaff_r5,local_20,local_18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0009ea06(0);
}
