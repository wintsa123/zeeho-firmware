// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a1cc4，根据条件分支处理。
// 名称：FUN_000a1cf8
// 地址：0xa1cf8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000a1cf8(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  puVar1 = (undefined4 *)FUN_000a1cc4(*param_1);
  if (puVar1 != (undefined4 *)0x0) {
    uVar4 = *param_1;
    uVar2 = param_1[2];
    uVar3 = param_1[3];
    puVar1[1] = param_1[1];
    *puVar1 = uVar4;
    puVar1[2] = uVar2;
    puVar1[3] = uVar3;
    uVar2 = param_1[5];
    uVar3 = param_1[6];
    uVar4 = param_1[7];
    puVar1[4] = param_1[4];
    puVar1[5] = uVar2;
    puVar1[6] = uVar3;
    puVar1[7] = uVar4;
    puVar1[1] = 0;
  }
  return;
}
