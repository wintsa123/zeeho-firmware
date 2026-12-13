// 功能：功能未能确认；函数体调用了 FUN_00020326、FUN_00022b3a。
// 名称：FUN_0007e99e
// 地址：0x7e99e
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_0007e99e(int *param_1,int param_2)

{
  int iVar1;
  bool bVar2;

  if ((param_1 == (int *)0x0) || (param_2 == 0)) {
    FUN_00020326(0xb,0x73,0x43,"x509name.c",0x155);
    bVar2 = false;
  }
  else {
    FUN_00022b3a(*param_1);
    iVar1 = FUN_0002cc08(param_2);
    *param_1 = iVar1;
    bVar2 = *param_1 != 0;
  }
  return bVar2;
}
