// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a950、FUN_00096ec2、FUN_00096eb2，使用字符串 "%-10d %-10o"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00043c9c
// 地址：0x43c9c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00043c9c(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 uVar3;

  FUN_0008a950("%-10d %-10o",param_1,*(uint *)(param_2 + 0x14) & 0x1ff);
  puVar1 = (undefined4 *)FUN_00096ec2(*(undefined4 *)(param_2 + 0xc));
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(param_2 + 0xc);
    pcVar2 = " %-10d";
  }
  else {
    uVar3 = *puVar1;
    pcVar2 = " %-10s";
  }
  FUN_0008a950(pcVar2,uVar3);
  puVar1 = (undefined4 *)FUN_00096eb2(*(undefined4 *)(param_2 + 0x10));
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(param_2 + 0x10);
    pcVar2 = " %-10d";
  }
  else {
    uVar3 = *puVar1;
    pcVar2 = " %-10s";
  }
  FUN_0008a950(pcVar2,uVar3);
  puVar1 = (undefined4 *)FUN_00096ec2(*(undefined4 *)(param_2 + 4));
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(param_2 + 4);
    pcVar2 = " %-10d";
  }
  else {
    uVar3 = *puVar1;
    pcVar2 = " %-10s";
  }
  FUN_0008a950(pcVar2,uVar3);
  puVar1 = (undefined4 *)FUN_00096eb2(*(undefined4 *)(param_2 + 8));
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(param_2 + 8);
    pcVar2 = " %-10d\n";
  }
  else {
    uVar3 = *puVar1;
    pcVar2 = " %-10s\n";
  }
  FUN_0008a950(pcVar2,uVar3);
  return;
}
