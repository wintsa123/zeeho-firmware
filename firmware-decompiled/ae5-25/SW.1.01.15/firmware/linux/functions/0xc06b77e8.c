// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：fl6_update_dst
// 地址：0xc06b77e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * fl6_update_dst(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;

  if (param_2 == 0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)0x0;
    if (*(int *)(param_2 + 0x14) != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x24);
      uVar2 = *(undefined4 *)(param_1 + 0x28);
      uVar3 = *(undefined4 *)(param_1 + 0x2c);
      *param_3 = *(undefined4 *)(param_1 + 0x20);
      param_3[1] = uVar1;
      param_3[2] = uVar2;
      param_3[3] = uVar3;
      iVar4 = *(int *)(param_2 + 0x14);
      uVar1 = *(undefined4 *)(iVar4 + 0xc);
      uVar2 = *(undefined4 *)(iVar4 + 0x10);
      uVar3 = *(undefined4 *)(iVar4 + 0x14);
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar4 + 8);
      *(undefined4 *)(param_1 + 0x24) = uVar1;
      *(undefined4 *)(param_1 + 0x28) = uVar2;
      *(undefined4 *)(param_1 + 0x2c) = uVar3;
      puVar5 = param_3;
    }
  }
  return puVar5;
}
