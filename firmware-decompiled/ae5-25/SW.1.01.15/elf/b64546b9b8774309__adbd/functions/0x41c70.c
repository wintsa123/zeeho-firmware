// 功能：功能未能确认；函数体调用了 FUN_00020326、FUN_00041d1e。
// 名称：FUN_00041c70
// 地址：0x41c70
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00041c70(int *param_1,int param_2)

{
  undefined4 uVar1;

  if ((*(uint *)(*param_1 + 0x10) & 0x80) == 0) {
    if (param_2 == param_1[0x16]) {
      uVar1 = 1;
    }
    else if ((param_2 < 1) || ((*(uint *)(*param_1 + 0x10) & 8) == 0)) {
      FUN_00020326(6,0x7a,0x82,"evp_enc.c",0x211);
      uVar1 = 0;
    }
    else {
      param_1[0x16] = param_2;
      uVar1 = 1;
    }
  }
  else {
    uVar1 = FUN_00041d1e(param_1,1,param_2,0);
  }
  return uVar1;
}
