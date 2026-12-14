// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ea74、FUN_000912ec、FUN_0001fef0、FUN_0009eaac、FUN_0001fe40，使用字符串 "can\'t open %s: %m"，根据条件分支处理，返回处理结果。
// 名称：FUN_00024c30
// 地址：0x24c30
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00024c30(char *param_1)

{
  int iVar1;

  if (*param_1 != '\0') {
    FUN_0009ea74(0);
    iVar1 = FUN_000912ec(param_1,2);
    if (iVar1 != 0) {
      FUN_0001fef0(3,"can\'t open %s: %m",param_1);
      return 0;
    }
    FUN_0009eaac(0,1);
    FUN_0009eaac(0,2);
  }
  FUN_0001fe40();
  return 1;
}
