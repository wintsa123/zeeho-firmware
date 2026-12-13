// 功能：功能未能确认。
// 名称：tg_throttle_down
// 地址：0xc04368c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tg_throttle_down(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = **(int **)(param_1 + 0x6c);
  if (*(int *)(iVar2 + 0x84) == 0) {
    uVar1 = *(undefined4 *)(param_2 + 0x47c);
    *(undefined4 *)(iVar2 + 0x70) = *(undefined4 *)(param_2 + 0x478);
    *(undefined4 *)(iVar2 + 0x74) = uVar1;
  }
  *(int *)(iVar2 + 0x84) = *(int *)(iVar2 + 0x84) + 1;
  return 0;
}
