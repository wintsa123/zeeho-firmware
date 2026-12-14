// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1aff2、FUN_ram_02d1adb8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d7d626
// 地址：0x2d7d626
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7d626(int param_1,int *param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;

  iVar3 = *param_2;
  if (iVar3 < 0x1389) {
    FUN_ram_02d1aff2(0x14);
    *param_2 = iVar3 + 0x14;
    return 1;
  }
  if (*(char *)(param_1 + 200) != '\0') {
    *(undefined4 *)(*(int *)(param_1 + 0xc4) + 0x24) = 0;
  }
  puVar1 = (undefined4 *)(param_1 + 0xdc);
  for (iVar3 = 0; iVar3 < (int)(uint)*(byte *)(param_1 + 0xe8); iVar3 = iVar3 + 1) {
    pcVar2 = (char *)*puVar1;
    puVar1 = puVar1 + 1;
    if (*pcVar2 != '\x01') {
      pcVar2[0x38] = '\0';
      pcVar2[0x39] = '\0';
      pcVar2[0x3a] = '\0';
      pcVar2[0x3b] = '\0';
    }
  }
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined1 *)(param_1 + 0x50) = 0;
  if (*(int *)(param_1 + 0x1c) != 0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x18));
  }
  return 0xffffffff;
}
