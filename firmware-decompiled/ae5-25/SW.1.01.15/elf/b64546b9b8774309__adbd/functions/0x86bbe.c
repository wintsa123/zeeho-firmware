// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 getenv、FUN_00099a1a、strlen、FUN_00029df8、FUN_0003d720，使用字符串 "OPENSSL_CONF"，并访问全局量 DAT_000c77b4，根据条件分支处理。
// 名称：FUN_00086bbe
// 地址：0x86bbe
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00086bbe(void)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;

  pcVar1 = getenv("OPENSSL_CONF");
  if (pcVar1 == (char *)0x0) {
    pcVar1 = (char *)FUN_00099a1a();
    sVar3 = strlen(pcVar1);
    iVar2 = FUN_00029df8(sVar3 + 0xd,"conf_mod.c",0x231);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      uVar4 = FUN_00099a1a();
      FUN_0003d720(iVar2,uVar4,sVar3 + 0xd);
      FUN_0003d77c(iVar2,&DAT_000c77b4,sVar3 + 0xd);
      FUN_0003d77c(iVar2,"openssl.cnf",sVar3 + 0xd);
    }
  }
  else {
    iVar2 = FUN_0003d636(pcVar1);
  }
  return iVar2;
}
