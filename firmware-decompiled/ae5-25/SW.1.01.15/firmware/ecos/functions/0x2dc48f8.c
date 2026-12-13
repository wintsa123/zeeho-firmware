// 功能：功能未能确认；调用 FUN_ram_02db2476、FUN_ram_02d80464。
// 名称：FUN_ram_02dc48f8
// 地址：0x2dc48f8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc48f8(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_ram_02db2476(param_1,2);
  if ((iVar1 == 0) ||
     (iVar1 = FUN_ram_02d80464(*(undefined4 *)(param_1 + 0x44),param_2,0,0,0,2,8,0x6000000),
     iVar1 < 0)) {
    return 0xfffffff7;
  }
  return 0;
}
