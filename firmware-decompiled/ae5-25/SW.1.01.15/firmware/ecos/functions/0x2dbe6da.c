// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da1012、FUN_ram_02da103a，读写参数对象字段。
// 名称：FUN_ram_02dbe6da
// 地址：0x2dbe6da
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dbe6da(int param_1)

{
  int iVar1;
  int iVar2;
  ushort local_1a;

  iVar2 = *(int *)(param_1 + 0x48c);
  (**(code **)(param_1 + 0x3a8))
            (*(undefined4 *)(param_1 + 0x3a4),8,&local_1a,*(code **)(param_1 + 0x3a8));
  local_1a = local_1a >> 10;
  iVar1 = (((uint)local_1a + (uint)*(byte *)(iVar2 + 0x4cae)) - 1 & 0xffff) * 0x12 + 0x28 +
          *(int *)(iVar2 + 0x4ca8);
  FUN_ram_02da1012(iVar1 + 6);
  iVar1 = *(int *)(iVar2 + 0x4ca8) + ((ushort)((*(byte *)(iVar1 + 6) >> 6) - 1) + 2) * 8;
  FUN_ram_02da103a(CONCAT11(*(undefined1 *)(iVar1 + 6),*(undefined1 *)(iVar1 + 7)),
                   CONCAT11(*(undefined1 *)(iVar1 + 8),*(undefined1 *)(iVar1 + 9)));
  return;
}
