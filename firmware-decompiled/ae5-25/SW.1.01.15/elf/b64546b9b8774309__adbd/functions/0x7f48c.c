// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000279b6、FUN_00027898、FUN_0002c2a0、FUN_000996de、FUN_00020326，使用字符串 "x509_att.c"，并访问全局量 LAB_0007f5aa，根据条件分支处理。
// 名称：FUN_0007f48c
// 地址：0x7f48c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007f48c(undefined4 *param_1,uint param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint local_10;
  int local_c;

  local_c = 0;
  local_10 = 0;
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  if ((param_2 & 0x1000) == 0) {
    if (param_4 != -1) {
      local_c = FUN_000279b6(param_2);
      if ((local_c == 0) || (iVar2 = FUN_00027898(local_c,param_3,param_4), iVar2 == 0))
      goto LAB_0007f5aa;
      local_10 = param_2;
    }
  }
  else {
    uVar1 = FUN_0002c2a0(*param_1);
    local_c = FUN_000996de(0,param_3,param_4,param_2,uVar1);
    if (local_c == 0) {
      FUN_00020326(0xb,0x8a,0xd,"x509_att.c",0x127);
      return 0;
    }
    local_10 = *(uint *)(local_c + 4);
  }
  uVar1 = FUN_0003fc74();
  param_1[2] = uVar1;
  if (param_1[2] != 0) {
    param_1[1] = 0;
    if (param_2 == 0) {
      return 1;
    }
    iVar2 = FUN_00026f7c();
    if (iVar2 != 0) {
      if ((param_4 == -1) && ((param_2 & 0x1000) == 0)) {
        iVar3 = FUN_000234b6(iVar2,param_2,param_3);
        if (iVar3 == 0) goto LAB_0007f5aa;
      }
      else {
        FUN_00023468(iVar2,local_10,local_c);
      }
      iVar2 = FUN_0003ffa8(param_1[2],iVar2);
      if (iVar2 != 0) {
        return 1;
      }
    }
  }
LAB_0007f5aa:
  FUN_00020326(0xb,0x8a,0x41,"x509_att.c",0x143);
  return 0;
}
