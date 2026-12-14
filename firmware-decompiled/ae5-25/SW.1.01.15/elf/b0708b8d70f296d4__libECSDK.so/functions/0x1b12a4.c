// 功能：内部函数：作为内部辅助例程执行数据处理；调用 inet_pton、FUN_001b1204，根据条件分支处理，返回处理结果。
// 名称：FUN_001b12a4
// 地址：0x1b12a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b12a4(char *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_14 [4];

  iVar1 = inet_pton(2,param_1,auStack_14);
  if (iVar1 < 1) {
    return 0;
  }
  uVar2 = FUN_001b1204(2,auStack_14,param_1,param_2);
  return uVar2;
}
