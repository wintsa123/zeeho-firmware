// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d4de06、FUN_ram_02d1adfc、FUN_ram_02d1adb8，读写参数对象字段。
// 名称：FUN_ram_02d4de86
// 地址：0x2d4de86
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d4de86(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int unaff_gp;
  undefined4 local_20;
  undefined4 local_1c;

  iVar2 = **(int **)(unaff_gp + -0x25c8);
  FUN_ram_02d4de06(param_1,param_2,&local_20,&local_1c);
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x20),0xffffffff);
  iVar1 = *(int *)(unaff_gp + -0x25c8);
  *(undefined4 *)(iVar1 + 0x10) = local_20;
  *(undefined4 *)(iVar1 + 0x14) = local_1c;
  iVar2 = iVar2 + param_2 * 4;
  *(undefined2 *)(iVar1 + 0x26) = *(undefined2 *)(iVar2 + 0x1d40);
  *(undefined1 *)(iVar1 + 0x28) = *(undefined1 *)(iVar2 + 0x1d42);
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x20));
  return;
}
