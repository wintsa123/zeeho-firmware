// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004ea3c
// 地址：0x4ea3c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0004ea3c(undefined4 *param_1,int param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  param_1[4] = 0;
  *(undefined1 *)param_1[1] = 0;
  *(undefined1 *)(param_1[1] + 1) = 0;
  iVar3 = *(int *)(param_2 + 0x14);
  puVar1 = (undefined1 *)param_1[1];
  param_1[0xb] = 0;
  param_1[7] = 1;
  param_1[2] = puVar1;
  if ((iVar3 == 0) || (param_1 != *(undefined4 **)(iVar3 + *(int *)(param_2 + 0xc) * 4))) {
    return;
  }
  uVar4 = param_1[4];
  uVar2 = *param_1;
  *(undefined1 **)(param_2 + 0x24) = puVar1;
  *(undefined4 *)(param_2 + 0x1c) = uVar4;
  *(undefined4 *)(param_2 + 4) = uVar2;
  *(undefined1 **)(param_2 + 0x50) = puVar1;
  *(undefined1 *)(param_2 + 0x18) = *puVar1;
  return;
}
