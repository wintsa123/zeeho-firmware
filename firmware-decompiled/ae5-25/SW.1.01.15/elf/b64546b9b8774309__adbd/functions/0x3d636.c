// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_0003d662，根据条件分支处理，返回处理结果。
// 名称：FUN_0003d636
// 地址：0x3d636
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003d636(char *param_1)

{
  size_t sVar1;
  undefined4 uVar2;

  if (param_1 == (char *)0x0) {
    uVar2 = 0;
  }
  else {
    sVar1 = strlen(param_1);
    uVar2 = FUN_0003d662(param_1,sVar1);
  }
  return uVar2;
}
