// 功能：功能未能确认；函数体调用了 FUN_0002bf8a、FUN_00020326。
// 名称：FUN_0007f2e2
// 地址：0x7f2e2
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0007f2e2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0002bf8a(param_2);
  if (iVar1 == 0) {
    FUN_00020326(0xb,0x88,0x6d,"x509_att.c",0xdc);
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0007f340(param_1,iVar1,param_3,param_4,param_5);
    if (iVar2 == 0) {
      FUN_00022b3a(iVar1);
    }
  }
  return iVar2;
}
