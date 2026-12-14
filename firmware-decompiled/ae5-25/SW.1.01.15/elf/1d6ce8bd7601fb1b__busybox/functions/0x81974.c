// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00081958、FUN_0008a740、FUN_0009cfb6，使用字符串 "/etc/rpc"，并访问全局量 DAT_000a7bb9，根据条件分支处理。
// 名称：FUN_00081974
// 地址：0x81974
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00081974(uint param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)FUN_00081958();
  if (piVar1 != (int *)0x0) {
    if (*piVar1 == 0) {
      iVar2 = FUN_0008a740("/etc/rpc",&DAT_000a7bb9);
      *piVar1 = iVar2;
    }
    else {
      FUN_0009cfb6();
    }
    piVar1[1] = piVar1[1] | param_1;
  }
  return;
}
