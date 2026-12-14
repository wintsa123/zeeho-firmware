// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009fc12、FUN_0006ff64、FUN_0003d850、FUN_0006fa9c、FUN_0006fab2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009f9a2
// 地址：0x9f9a2
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009f9a2(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = (int *)FUN_0009fc12(param_1);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else if (*piVar1 == 0) {
    uVar2 = FUN_0006ff64();
    uVar2 = FUN_0003d850(uVar2);
  }
  else if ((*piVar1 == 0) || (*(int *)(*piVar1 + 0xc) == 0x20)) {
    uVar2 = FUN_0006fa9c();
    uVar2 = FUN_0003d850(uVar2);
  }
  else {
    uVar2 = FUN_0006fab2(*(undefined4 *)(*piVar1 + 8),*(undefined4 *)*piVar1);
  }
  return uVar2;
}
