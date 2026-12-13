// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：FUN_00063bb2
// 地址：0x63bb2
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00063bb2(int *param_1)

{
  undefined4 uVar1;
  int local_c;

  if (param_1 == (int *)0x0) {
    FUN_00020326(0x10,0x9e,0x7c,"ec_asn1.c",0x3f3);
    return 0;
  }
  if (*param_1 == 0) {
    uVar1 = FUN_0002c2a0(param_1[1]);
    local_c = FUN_00090c76(uVar1);
    if (local_c == 0) {
      FUN_00020326(0x10,0x9e,0x77,"ec_asn1.c",0x3fd);
      return 0;
    }
    FUN_0008e12e(local_c,1);
  }
  else {
    if (*param_1 != 1) {
      if (*param_1 == 2) {
        return 0;
      }
      FUN_00020326(0x10,0x9e,0x73,"ec_asn1.c",0x414);
      return 0;
    }
    local_c = FUN_000634e4(param_1[1]);
    if (local_c == 0) {
      FUN_00020326(0x10,0x9e,0x10,"ec_asn1.c",0x409);
      return 0;
    }
    FUN_0008e12e(local_c,0);
  }
  return local_c;
}
