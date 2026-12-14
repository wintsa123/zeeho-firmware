// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_0006b6d0、FUN_0006b69c，根据条件分支处理，返回处理结果。
// 名称：FUN_0006b754
// 地址：0x6b754
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006b754(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_r2;

  if (param_1 < 2) {
    return (undefined4 *)0x0;
  }
  puVar1 = malloc(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar1[2] = 0;
  puVar1[1] = 0;
  *puVar1 = 0;
  iVar2 = FUN_0006b6d0(puVar1,param_1,extraout_r2,0,param_4);
  if (iVar2 == 0) {
    FUN_0006b69c(puVar1);
    return (undefined4 *)0x0;
  }
  return puVar1;
}
