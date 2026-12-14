// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_put_error、EVP_PBE_scrypt，使用字符串 "crypto/kdf/scrypt.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00113f28
// 地址：0x113f28
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00113f28(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x14);
  if (*piVar2 == 0) {
    ERR_put_error(0x34,0x6d,0x6e,"crypto/kdf/scrypt.c",0xde);
    uVar1 = 0;
  }
  else {
    if (piVar2[2] == 0) {
      ERR_put_error(0x34,0x6d,0x6f,"crypto/kdf/scrypt.c",0xe3);
      return 0;
    }
    uVar1 = EVP_PBE_scrypt(*piVar2,piVar2[1],piVar2[2],piVar2[3],piVar2[4],piVar2[5],piVar2[6],
                           piVar2[7],piVar2[8],piVar2[9],piVar2[10],piVar2[0xb],param_2,*param_3);
  }
  return uVar1;
}
