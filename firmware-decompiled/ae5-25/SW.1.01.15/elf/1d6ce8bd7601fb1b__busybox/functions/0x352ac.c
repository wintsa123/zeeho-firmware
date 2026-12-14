// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_0009777e、FUN_00097786，使用字符串 "/dev/console"，并访问全局量 DAT_000aabf5，根据条件分支处理。
// 名称：FUN_000352ac
// 地址：0x352ac
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000352ac(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;

  iVar1 = FUN_000911d4(param_2,&DAT_000aabf5);
  pcVar2 = *(char **)(param_2 + (iVar1 + 1) * 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = "/dev/console";
    if (iVar1 == 0) {
      pcVar2 = "/dev/tty";
    }
  }
  uVar3 = FUN_0009777e(pcVar2,1);
  FUN_00097786(uVar3,0x541d,0,"TIOCCONS");
  return 0;
}
