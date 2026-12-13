// 功能：功能未能确认；可见对 EVP_MD_CTX_md_data、ioctl 的调用。
// 名称：FUN_000fc7d8
// 地址：0xfc7d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000fc7d8(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int local_23c [3];
  undefined1 *local_230;
  uint local_22c;
  uint local_228;
  uint local_224;
  undefined1 auStack_220 [512];

  piVar1 = (int *)EVP_MD_CTX_md_data();
  piVar2 = (int *)EVP_MD_CTX_md_data(param_2);
  uVar4 = (uint)(piVar1 == (int *)0x0);
  if (piVar2 == (int *)0x0) {
    uVar4 = 1;
  }
  if ((uVar4 != 0) || (piVar2[8] == 0)) {
    return 1;
  }
  iVar3 = ioctl(*piVar1,0xc01c6366,piVar1 + 1);
  if (iVar3 < 0) {
    piVar1 = __errno_location();
    ERR_put_error(2,0x15,*piVar1,"crypto/engine/eng_devcrypto.c",0x7ac);
  }
  else {
    local_23c[0] = piVar2[7];
    local_23c[2] = 0x200;
    local_23c[1] = 3;
    local_230 = auStack_220;
    local_22c = uVar4;
    local_228 = uVar4;
    local_224 = uVar4;
    iVar3 = ioctl(*piVar2,0xc01c6368,local_23c);
    if (iVar3 < 0) {
      piVar1 = __errno_location();
      ERR_put_error(2,0x15,*piVar1,"crypto/engine/eng_devcrypto.c",0x7b0);
    }
    else {
      local_23c[0] = piVar1[7];
      local_23c[2] = 0x200;
      local_23c[1] = 2;
      local_230 = auStack_220;
      local_22c = uVar4;
      local_228 = uVar4;
      local_224 = uVar4;
      iVar3 = ioctl(*piVar1,0xc01c6368,local_23c);
      if (-1 < iVar3) {
        return 1;
      }
      piVar1 = __errno_location();
      ERR_put_error(2,0x15,*piVar1,"crypto/engine/eng_devcrypto.c",0x7b4);
    }
  }
  return 0;
}
