// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986b4、FUN_0009d94a、FUN_00096d9c，根据条件分支处理。
// 名称：FUN_00096f7a
// 地址：0x96f7a
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00096f7a(undefined4 **param_1,undefined4 ***param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 ***pppuVar3;
  undefined8 uVar4;
  undefined4 **ppuVar5;
  undefined4 ***local_1c;
  undefined4 uStack_18;

  pppuVar3 = param_2;
  if (param_2 == (undefined4 ***)0x0) {
    pppuVar3 = &local_1c;
  }
  local_1c = param_2;
  uStack_18 = param_3;
  *pppuVar3 = param_1;
  bVar1 = *(byte *)param_1;
  ppuVar5 = param_1;
  puVar2 = (undefined4 *)FUN_000986b4();
  if ((bVar1 - 0x30 < 10) || ((bVar1 | 0x20) - 0x61 < 0x1a)) {
    *puVar2 = 0;
    uVar4 = FUN_0009d94a(param_1,pppuVar3,param_3,0,ppuVar5);
    FUN_00096d9c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),*pppuVar3);
  }
  else {
    *puVar2 = 0x22;
  }
  return;
}
