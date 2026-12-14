// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_41e0db94，根据条件分支处理，返回处理结果。
// 名称：FUN_41e0dbc4
// 地址：0x41e0dbc4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e0dbc4(undefined4 param_1,char *param_2)

{
  size_t sVar1;
  size_t sVar2;
  undefined4 uVar3;

  sVar1 = strlen(param_2);
  if (sVar1 == 0) {
    return 0;
  }
  sVar2 = FUN_41e0db94(param_1,param_2,sVar1);
  uVar3 = 0;
  if (sVar1 != sVar2) {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
