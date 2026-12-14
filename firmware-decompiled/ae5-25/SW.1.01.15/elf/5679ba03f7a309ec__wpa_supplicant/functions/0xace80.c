// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 i2d_X509、FUN_00020e90、FUN_00020f7a，根据条件分支处理，返回处理结果。
// 名称：FUN_000ace80
// 地址：0xace80
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000ace80(X509 *param_1,uchar *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  X509 *pXVar3;
  uchar *local_14;

  pXVar3 = param_1;
  local_14 = param_2;
  iVar1 = i2d_X509(param_1,(uchar **)0x0);
  if (iVar1 < 1) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00020e90();
    if (iVar2 != 0) {
      local_14 = (uchar *)FUN_00020f7a(iVar2,iVar1,extraout_r2,extraout_r3,pXVar3);
      i2d_X509(param_1,&local_14);
    }
  }
  return iVar2;
}
