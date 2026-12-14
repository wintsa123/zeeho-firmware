// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00084d50、FUN_0002043e、FUN_000966fa、FUN_000968d4、FUN_00086676，使用字符串 "OPENSSL_init"，并访问全局量 DAT_000c7774，根据条件分支处理。
// 名称：FUN_00086592
// 地址：0x86592
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00086592(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_10;
  int local_c;

  local_10 = 0;
  local_c = FUN_00084d50(param_1,param_3,&DAT_000c7774);
  if (local_c == 0) {
    FUN_0002043e();
    local_c = param_2;
  }
  iVar1 = FUN_000966fa(0,local_c,0,0);
  if (iVar1 == 0) {
    local_10 = 0x6e;
  }
  else {
    iVar2 = FUN_000968d4(iVar1,"OPENSSL_init");
    if (iVar2 == 0) {
      local_10 = 0x70;
    }
    else {
      uVar3 = FUN_000968d4(iVar1,"OPENSSL_finish");
      iVar2 = FUN_00086676(iVar1,param_2,iVar2,uVar3);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
  }
  if (iVar1 != 0) {
    FUN_00096596(iVar1);
  }
  FUN_00020326(0xe,0x75,local_10,"conf_mod.c",0x11d);
  FUN_00020d7e(4,"module=",param_2,", path=",local_c);
  return 0;
}
