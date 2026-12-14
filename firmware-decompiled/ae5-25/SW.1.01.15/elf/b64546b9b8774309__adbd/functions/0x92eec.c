// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00075ea6、FUN_00069b18、FUN_00020326、FUN_0007155c，使用字符串 "rsa_ameth.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_00092eec
// 地址：0x92eec
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00092eec(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined1 auStack_10 [4];
  int local_c;

  local_c = 0;
  iVar1 = FUN_00075ea6(0,auStack_10,&local_14,0,param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    local_c = FUN_00069b18(0,auStack_10,local_14);
    if (local_c == 0) {
      FUN_00020326(4,0x8b,4,"rsa_ameth.c",0x5e);
      uVar2 = 0;
    }
    else {
      FUN_0007155c(param_1,6,local_c);
      uVar2 = 1;
    }
  }
  return uVar2;
}
