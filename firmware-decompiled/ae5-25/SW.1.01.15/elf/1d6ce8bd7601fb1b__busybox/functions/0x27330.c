// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a950，使用字符串 "Files %s and %s are identical "，并访问全局量 DAT_000d9a98，根据条件分支处理。
// 名称：FUN_00027330
// 地址：0x27330
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00027330(int param_1,undefined4 *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
    if (-1 < DAT_000d9a98 << 0x17) {
      return;
    }
    uVar2 = *param_2;
    uVar3 = param_2[1];
    pcVar1 = "Files %s and %s are identical\n";
  }
  else {
    if ((1 < param_1 - 1U) || ((-1 < DAT_000d9a98 << 0x19 && (param_1 != 2)))) {
      return;
    }
    uVar2 = *param_2;
    uVar3 = param_2[1];
    pcVar1 = "Files %s and %s differ\n";
  }
  FUN_0008a950(pcVar1,uVar2,uVar3);
  return;
}
