// 功能：功能未能确认；调用 FUN_ram_02d10ba6。
// 名称：FUN_ram_02d63de8
// 地址：0x2d63de8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d63de8(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_gp;

  iVar2 = *(int *)(unaff_gp + -0x2558);
  puVar1 = *(undefined4 **)(iVar2 + 0x4c);
  *(undefined2 *)(puVar1 + 3) = *(undefined2 *)(param_1 + 3);
  *(undefined2 *)((int)puVar1 + 10) = *(undefined2 *)((int)param_1 + 10);
  uVar3 = param_1[1];
  *puVar1 = *param_1;
  puVar1[1] = uVar3;
  *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(param_1 + 2);
  *(undefined1 *)((int)puVar1 + 9) = *(undefined1 *)((int)param_1 + 9);
  FUN_ram_02d10ba6(*(int *)(iVar2 + 0x4c) + 0x10,param_1 + 4,0x406);
  return 0;
}
