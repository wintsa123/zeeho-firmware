// 功能：功能未能确认；检查 (param_1 & 1) == 0；调用 0x802049a；调用方含 0x80206f0、0x80207e4。
// 名称：FUN_080209e8
// 地址：0x80209e8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_080209e8(uint param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((param_1 & 1) == 0) {
LAB_080209f6:
    if ((param_1 & 2) != 0) {
      if (param_2 == 0) {
        uVar1 = 2;
      }
      else {
        if (param_3 != 0) {
LAB_08020a30:
          uVar1 = FUN_0802049a(0x200021b8,param_2,param_3);
          goto joined_r0x08020a20;
        }
        uVar1 = 2;
      }
    }
    if ((param_1 & 4) == 0) goto LAB_08020a02;
    if (param_2 == 0) {
      uVar1 = 2;
      goto LAB_08020a02;
    }
    if (param_3 == 0) {
      uVar1 = 2;
      goto LAB_08020a02;
    }
  }
  else {
    if (param_2 == 0) {
      uVar1 = 2;
      goto LAB_080209f6;
    }
    if (param_3 == 0) {
      uVar1 = 2;
      goto LAB_080209f6;
    }
    uVar1 = FUN_0802049a(0x20004510);
    if ((param_1 & 2) != 0) goto LAB_08020a30;
joined_r0x08020a20:
    if ((param_1 & 4) == 0) goto LAB_08020a02;
  }
  uVar1 = FUN_0802049a(0x20002244,param_2,param_3);
LAB_08020a02:
  if ((param_1 & 8) != 0) {
    uVar1 = 2;
  }
  return uVar1;
}
