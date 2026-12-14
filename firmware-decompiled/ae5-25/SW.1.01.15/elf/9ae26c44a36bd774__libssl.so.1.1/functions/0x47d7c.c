// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 i2d_X509、FUN_00023efc、FUN_0003c688、FUN_00042048，使用字符串 "ssl/statem/statem_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00047d7c
// 地址：0x47d7c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00047d7c(int param_1,undefined4 param_2,X509 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uchar *apuStack_24 [2];

  iVar1 = i2d_X509(param_3,(uchar **)0x0);
  if (iVar1 < 0) {
    uVar3 = 0x369;
    uVar4 = 7;
  }
  else {
    iVar2 = FUN_00023efc(param_2,iVar1,apuStack_24,3);
    if ((iVar2 != 0) && (iVar2 = i2d_X509(param_3,apuStack_24), iVar2 == iVar1)) {
      if ((*(int *)((*(int **)(param_1 + 4))[0x19] + 0x30) << 0x1c < 0) ||
         (iVar1 = **(int **)(param_1 + 4), iVar1 == 0x10000 || iVar1 < 0x304)) {
        return true;
      }
      iVar1 = FUN_0003c688(param_1,param_2,0x1000,param_3,param_4);
      return iVar1 != 0;
    }
    uVar3 = 0x36f;
    uVar4 = 0x44;
  }
  FUN_00042048(param_1,0x50,0x1ed,uVar4,"ssl/statem/statem_lib.c",uVar3);
  return false;
}
