// 功能：功能未能确认；函数体调用了 FUN_000633f4、FUN_00020326。
// 名称：FUN_00063d44
// 地址：0x63d44
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00063d44(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_000633f4(param_1,0);
  if (iVar1 == 0) {
    FUN_00020326(0x10,0xbf,0x78,"ec_asn1.c",0x43f);
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00062a24(iVar1,param_2);
    if (iVar2 == 0) {
      FUN_00020326(0x10,0xbf,0x79,"ec_asn1.c",0x444);
      FUN_00062a5e(iVar1);
      iVar2 = 0;
    }
    else {
      FUN_00062a5e(iVar1);
    }
  }
  return iVar2;
}
