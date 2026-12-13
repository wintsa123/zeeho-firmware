// 功能：功能未能确认；可见将 param_2 写入 iVar1 偏移 0x6c 处的操作。
// 名称：FUN_00050a78
// 地址：0x50a78
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00050a78(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  *param_1 = *param_2;
  iVar1 = DAT_000d9a80;
  puVar4 = *(undefined4 **)(DAT_000d9a80 + 0x6c);
  uVar3 = *(undefined4 *)(DAT_000d9a80 + 0x68);
  param_1[1] = puVar4;
  param_1[2] = uVar3;
  uVar3 = *puVar4;
  param_1[3] = *(undefined4 *)(iVar1 + 100);
  *param_2 = uVar3;
  *(undefined4 **)(iVar1 + 0x6c) = param_2;
  *(undefined4 *)(iVar1 + 100) = 0;
  iVar2 = FUN_00097a46(param_2 + 1);
  *(int *)(iVar1 + 0x68) = iVar2 + 1;
  return;
}
