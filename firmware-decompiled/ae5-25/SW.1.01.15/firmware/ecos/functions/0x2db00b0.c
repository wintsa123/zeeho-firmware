// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da8e76、FUN_ram_02e6869e、FUN_ram_02dad524，使用字符串 "ERROR, %s:%d\t%s "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02db00b0
// 地址：0x2db00b0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db00b0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_24;

  iVar2 = *(int *)(param_1 + 0x10);
  iVar3 = *(int *)(iVar2 + 0x2d814);
  iVar1 = FUN_ram_02da8e76(*(undefined1 *)(iVar2 + 0x2d2cf),&local_24,9);
  if (iVar1 == 0) {
    FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_slice.c",0x15,
                     "do_vc1_slice");
  }
  if (*(char *)(iVar3 + 0x15) != '\0') {
    local_24 = local_24 - (uint)*(ushort *)(iVar3 + 0x24);
  }
  *(short *)(iVar3 + 0x20) = (short)local_24;
  iVar1 = FUN_ram_02da8e76(*(undefined1 *)(iVar2 + 0x2d2cf),&local_24,1);
  if (iVar1 == 0) {
    FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_slice.c",0x1d,
                     "do_vc1_slice");
  }
  if (local_24 == 1) {
    FUN_ram_02dad524(param_1);
  }
  *(code **)(iVar2 + 8) = FUN_ram_02daa1f6;
  return 1;
}
