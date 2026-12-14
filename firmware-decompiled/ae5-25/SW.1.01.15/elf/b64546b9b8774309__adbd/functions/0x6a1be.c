// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00020326、FUN_00021678、FUN_00069a1a，使用字符串 "rsa_pmeth.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_0006a1be
// 地址：0x6a1be
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006a1be(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    uVar2 = 1;
  }
  else if (param_2 == 3) {
    FUN_00020326(4,0x8c,0x8d,"rsa_pmeth.c",0x162);
    uVar2 = 0;
  }
  else if (param_2 == 5) {
    uVar2 = FUN_00021678(param_1);
    iVar1 = FUN_00069a1a(uVar2);
    if (iVar1 == -1) {
      FUN_00020326(4,0x8c,0x8e,"rsa_pmeth.c",0x16a);
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
