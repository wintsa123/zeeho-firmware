// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_00097164、FUN_000974ac、FUN_0009905c、FUN_00061958，使用字符串 "packet read error, ignoring"，并访问全局量 DAT_000d9bc8，根据条件分支处理。
// 名称：FUN_00062108
// 地址：0x62108
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00062108(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  FUN_0008b6e8(param_1,0,0x274);
  iVar1 = FUN_00097164(param_2,param_1,0x274);
  if (iVar1 < 0) {
    if (DAT_000d9bc8 != 0) {
      FUN_000974ac("packet read error, ignoring");
    }
  }
  else if ((iVar1 < 0xf0) ||
          (iVar3 = *(int *)(param_1 + 0xec), iVar2 = FUN_0009905c(0x63825363), iVar3 != iVar2)) {
    iVar1 = -2;
    FUN_000974ac("packet with bad magic, ignoring");
  }
  else {
    if (DAT_000d9bc8 != 0) {
      FUN_000974ac("received %s","a packet");
    }
    FUN_00061958(param_1);
  }
  return iVar1;
}
