// 功能：功能未能确认；函数体调用了 FUN_0002bf8a、FUN_00020326。
// 名称：FUN_0007ed8a
// 地址：0x7ed8a
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0007ed8a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0002bf8a(param_2);
  if (iVar1 == 0) {
    FUN_00020326(0xb,0x6c,0x6d,"x509_v3.c",0xc0);
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0007ede4(param_1,iVar1,param_3,param_4);
    if (iVar2 == 0) {
      FUN_00022b3a(iVar1);
    }
  }
  return iVar2;
}
