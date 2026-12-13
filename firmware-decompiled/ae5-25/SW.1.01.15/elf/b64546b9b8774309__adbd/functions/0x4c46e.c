// 功能：功能未能确认；函数体调用了 FUN_0002697c、FUN_00073b2c。
// 名称：FUN_0004c46e
// 地址：0x4c46e
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0004c46e(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int local_c;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    local_c = FUN_0002697c();
  }
  else {
    local_c = *param_1;
  }
  iVar1 = FUN_00073b2c(local_c,*param_2,param_3);
  if (iVar1 == 0) {
    if ((local_c != 0) && ((param_1 == (int *)0x0 || (local_c != *param_1)))) {
      FUN_00027a16(local_c);
    }
    FUN_00020326(0x27,0x66,0x41,"v3_ocsp.c",0xec);
    local_c = 0;
  }
  else {
    *param_2 = *param_2 + param_3;
    if (param_1 != (int *)0x0) {
      *param_1 = local_c;
    }
  }
  return local_c;
}
