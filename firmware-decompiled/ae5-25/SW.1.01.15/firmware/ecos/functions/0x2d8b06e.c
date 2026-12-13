// 功能：功能未能确认；可见将 0xffffffff 写入 iVar1 偏移 0x2c 处的操作。
// 名称：FUN_ram_02d8b06e
// 地址：0x2d8b06e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8b06e(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
  if (*(int *)(iVar1 + 0x188) == *(int *)(param_2 + 4)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 8);
    iVar1 = FUN_ram_02d7e3ea();
    *(undefined4 *)(iVar1 + 0x94) = 0;
  }
  FUN_ram_02d89920(param_1,param_2,0xffffffff);
  return 0;
}
