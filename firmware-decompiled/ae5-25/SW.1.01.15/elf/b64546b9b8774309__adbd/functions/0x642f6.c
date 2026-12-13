// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_000642f6
// 地址：0x642f6
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000642f6(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_00020326(0x10,0xbe,0x43,"ec_asn1.c",0x52c);
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00063d44(*(undefined4 *)(param_1 + 4),param_2);
  }
  return uVar1;
}
