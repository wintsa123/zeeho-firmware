// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004d8a0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004d8e4
// 地址：0x4d8e4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0004d8e4(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;

  if (*(int *)(param_1 + 0x14) == 0) {
    return;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0xc) * 4);
  if (iVar2 != 0) {
    FUN_0004d8a0(iVar2,param_1);
    iVar2 = *(int *)(param_1 + 0x14);
    iVar5 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(iVar2 + iVar5 * 4) = 0;
    if (iVar5 != 0) {
      *(int *)(param_1 + 0xc) = iVar5 + -1;
    }
    if ((iVar2 != 0) &&
       (puVar6 = *(undefined4 **)(iVar2 + *(int *)(param_1 + 0xc) * 4), puVar6 != (undefined4 *)0x0)
       ) {
      puVar4 = (undefined1 *)puVar6[2];
      uVar3 = puVar6[4];
      uVar7 = *puVar6;
      *(undefined1 **)(param_1 + 0x24) = puVar4;
      *(undefined4 *)(param_1 + 0x1c) = uVar3;
      *(undefined1 **)(param_1 + 0x50) = puVar4;
      *(undefined4 *)(param_1 + 4) = uVar7;
      uVar1 = *puVar4;
      *(undefined4 *)(param_1 + 0x30) = 1;
      *(undefined1 *)(param_1 + 0x18) = uVar1;
    }
  }
  return;
}
