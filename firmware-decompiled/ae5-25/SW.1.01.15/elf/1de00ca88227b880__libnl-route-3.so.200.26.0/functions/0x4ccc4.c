// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004cc08，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004ccc4
// 地址：0x4ccc4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0004ccc4(undefined4 *param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;

  FUN_0004cc08(param_2);
  iVar5 = *(int *)(param_2 + 0x14);
  if (iVar5 == 0) {
    if (param_1 == (undefined4 *)0x0) {
      return;
    }
    piVar6 = (int *)(*(int *)(param_2 + 0xc) << 2);
  }
  else {
    puVar2 = *(undefined4 **)(iVar5 + *(int *)(param_2 + 0xc) * 4);
    piVar6 = (int *)(iVar5 + *(int *)(param_2 + 0xc) * 4);
    if (puVar2 == param_1) {
      return;
    }
    if (puVar2 != (undefined4 *)0x0) {
      **(undefined1 **)(param_2 + 0x24) = *(undefined1 *)(param_2 + 0x18);
      piVar6 = (int *)(*(int *)(param_2 + 0x14) + *(int *)(param_2 + 0xc) * 4);
      iVar5 = *(int *)(*(int *)(param_2 + 0x14) + *(int *)(param_2 + 0xc) * 4);
      uVar3 = *(undefined4 *)(param_2 + 0x1c);
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(param_2 + 0x24);
      *(undefined4 *)(iVar5 + 0x10) = uVar3;
    }
  }
  puVar4 = (undefined1 *)param_1[2];
  uVar7 = param_1[4];
  uVar3 = *param_1;
  *piVar6 = (int)param_1;
  *(undefined4 *)(param_2 + 0x1c) = uVar7;
  *(undefined1 **)(param_2 + 0x24) = puVar4;
  *(undefined1 **)(param_2 + 0x50) = puVar4;
  *(undefined4 *)(param_2 + 4) = uVar3;
  uVar1 = *puVar4;
  *(undefined4 *)(param_2 + 0x30) = 1;
  *(undefined1 *)(param_2 + 0x18) = uVar1;
  return;
}
