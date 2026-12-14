// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getenv，操作全局量 DAT_003624e8，根据条件分支处理，返回处理结果。
// 名称：FUN_001acb88
// 地址：0x1acb88
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001acb88(char *param_1)

{
  char *pcVar1;
  undefined4 uVar2;

  pcVar1 = getenv(param_1);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    return 0;
  }
  uVar2 = (*DAT_003624e8)();
  return uVar2;
}
