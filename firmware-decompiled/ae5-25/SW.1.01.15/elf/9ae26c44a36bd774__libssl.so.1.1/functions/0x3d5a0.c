// 功能：功能未能确认；函数体调用了 FUN_00049a3c、FUN_00042048。
// 名称：FUN_0003d5a0
// 地址：0x3d5a0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003d5a0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_20;
  int local_1c [2];

  iVar1 = FUN_00049a3c(param_1,&local_20,local_1c,0);
  if (iVar1 != 0) {
    FUN_00042048(param_1,0x50,0x1e1,iVar1,"ssl/statem/extensions_clnt.c",0x200);
    return 0;
  }
  if (local_1c[0] < 0x304) {
    uVar2 = 2;
  }
  else {
    iVar1 = FUN_00023f2c(param_2,0x2b,2);
    if (((iVar1 == 0) || (iVar1 = FUN_00023e74(param_2,2), iVar1 == 0)) ||
       (iVar1 = FUN_00023e74(param_2,1), iVar1 == 0)) {
      uVar2 = 0x20f;
    }
    else {
      if (local_20 <= local_1c[0]) {
        do {
          iVar3 = local_1c[0] + -1;
          iVar1 = FUN_00023f2c(param_2,local_1c[0],2);
          if (iVar1 == 0) {
            uVar2 = 0x217;
            goto LAB_0003d5e0;
          }
          local_1c[0] = iVar3;
        } while (local_20 <= iVar3);
      }
      iVar1 = FUN_00023b94(param_2);
      if ((iVar1 != 0) && (iVar1 = FUN_00023b94(param_2), iVar1 != 0)) {
        return 1;
      }
      uVar2 = 0x21e;
    }
LAB_0003d5e0:
    FUN_00042048(param_1,0x50,0x1e1,0x44,"ssl/statem/extensions_clnt.c",uVar2);
    uVar2 = 0;
  }
  return uVar2;
}
