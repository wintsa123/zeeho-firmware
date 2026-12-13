// 功能：功能未能确认；根据 local_c 分派处理分支。
// 名称：FUN_00045798
// 地址：0x45798
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_00045798(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int local_c;

  iVar1 = FUN_00045742(param_1);
  if (iVar1 == 0) {
    local_c = -2;
  }
  else {
    local_c = FUN_00071360(iVar1,param_2);
  }
  switch(local_c) {
  case 0:
    FUN_00020326(0xb,0x80,0x74,"x509_cmp.c",0x13e);
    break;
  case -2:
    FUN_00020326(0xb,0x80,0x75,"x509_cmp.c",0x144);
    break;
  case -1:
    FUN_00020326(0xb,0x80,0x73,"x509_cmp.c",0x141);
  }
  if (iVar1 != 0) {
    FUN_000717dc(iVar1);
  }
  return 0 < local_c;
}
