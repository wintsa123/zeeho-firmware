// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0007f67a、FUN_0002343c、FUN_00020326，使用字符串 "x509_att.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_0007f622
// 地址：0x7f622
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007f622(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_0007f67a(param_1,param_2);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    iVar2 = FUN_0002343c(iVar1);
    if (param_3 == iVar2) {
      uVar3 = *(undefined4 *)(iVar1 + 4);
    }
    else {
      FUN_00020326(0xb,0x8b,0x7a,"x509_att.c",0x15b);
      uVar3 = 0;
    }
  }
  return uVar3;
}
