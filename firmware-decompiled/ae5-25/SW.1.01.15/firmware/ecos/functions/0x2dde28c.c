// 功能：功能未能确认；检查条件 param_4 == 0。
// 名称：FUN_ram_02dde28c
// 地址：0x2dde28c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dde28c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_4 == 0) {
    return 0xffffffe8;
  }
  if ((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x150), iVar1 == 0)) {
    return 7;
  }
  uVar2 = FUN_ram_02dde0ee(*(undefined4 *)(iVar1 + 0xa18),*(undefined4 *)(iVar1 + 0xa1c),
                           *(undefined4 *)(iVar1 + 0xa20),0,param_2,param_3,param_4);
  return uVar2;
}
