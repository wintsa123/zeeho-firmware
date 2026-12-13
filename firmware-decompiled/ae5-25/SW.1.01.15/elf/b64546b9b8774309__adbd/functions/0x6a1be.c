// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0006a1be
// 地址：0x6a1be
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006a1be(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    uVar2 = 1;
  }
  else if (param_2 == 3) {
    FUN_00020326(4,0x8c,0x8d,"rsa_pmeth.c",0x162);
    uVar2 = 0;
  }
  else if (param_2 == 5) {
    uVar2 = FUN_00021678(param_1);
    iVar1 = FUN_00069a1a(uVar2);
    if (iVar1 == -1) {
      FUN_00020326(4,0x8c,0x8e,"rsa_pmeth.c",0x16a);
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
