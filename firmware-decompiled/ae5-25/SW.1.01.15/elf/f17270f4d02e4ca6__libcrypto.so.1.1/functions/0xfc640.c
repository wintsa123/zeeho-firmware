// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_CTX_md_data、ioctl、__errno_location、ERR_put_error，使用字符串 "crypto/engine/eng_devcrypto.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000fc640
// 地址：0xfc640
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000fc640(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int local_34 [3];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;

  piVar1 = (int *)EVP_MD_CTX_md_data();
  if (param_3 != 0) {
    if ((piVar1[7] == 0) && (iVar2 = ioctl(*piVar1,0xc01c6366,piVar1 + 1), iVar2 < 0)) {
      piVar1 = __errno_location();
      ERR_put_error(2,0x15,*piVar1,"crypto/engine/eng_devcrypto.c",0x785);
      return 0;
    }
    local_34[0] = piVar1[7];
    local_1c = 0;
    piVar1[8] = param_3 + piVar1[8];
    uStack_24 = 0;
    local_20 = 0;
    local_34[1] = 0x10000;
    local_34[2] = param_3;
    local_28 = param_2;
    iVar2 = ioctl(*piVar1,0xc01c6368,local_34);
    if (iVar2 < 0) {
      piVar1 = __errno_location();
      ERR_put_error(2,0x15,*piVar1,"crypto/engine/eng_devcrypto.c",0x78d);
      return 0;
    }
  }
  return 1;
}
