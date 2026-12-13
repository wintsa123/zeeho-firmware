// 功能：功能未能确认；可见对 uuid_is_valid、__uuid_to_bin_part_0 的调用。
// 名称：uuid_be_to_bin
// 地址：0xc0538848
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
uuid_be_to_bin(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = uuid_is_valid();
  if (iVar1 == 0) {
    return 0xffffffea;
  }
  uVar2 = __uuid_to_bin_part_0(param_1,param_2,&DAT_c06e4120,param_4);
  return uVar2;
}
