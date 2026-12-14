// 功能：实现 ASN1_TIME_normalize：处理相关业务逻辑；调用 ASN1_TIME_to_tm、FUN_0006b1a8，根据条件分支处理，返回处理结果。
// 名称：ASN1_TIME_normalize
// 地址：0x6b6a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 ASN1_TIME_normalize(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_3c [48];

  iVar1 = ASN1_TIME_to_tm(param_1,auStack_3c);
  uVar2 = 0;
  if ((iVar1 != 0) && (iVar1 = FUN_0006b1a8(param_1,auStack_3c,0xffffffff), uVar2 = 0, iVar1 != 0))
  {
    uVar2 = 1;
  }
  return uVar2;
}
