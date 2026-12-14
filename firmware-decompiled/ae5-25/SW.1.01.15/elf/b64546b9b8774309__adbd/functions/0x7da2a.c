// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000712e4、FUN_00040112、FUN_00040136、FUN_00045742、FUN_00020326，使用字符串 "x509_vfy.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007da2a
// 地址：0x7da2a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007da2a(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_14;
  int local_10;
  int local_c;

  if ((param_1 == 0) || (iVar1 = FUN_000712e4(param_1), iVar1 != 0)) {
    local_10 = 0;
    while( true ) {
      local_c = 0;
      iVar1 = FUN_00040112(param_2);
      if (iVar1 <= local_10) break;
      uVar2 = FUN_00040136(param_2,local_10);
      local_c = FUN_00045742(uVar2);
      if (local_c == 0) {
        FUN_00020326(0xb,0x6e,0x6c,"x509_vfy.c",0x704);
        return 0;
      }
      iVar1 = FUN_000712e4(local_c);
      if (iVar1 == 0) break;
      FUN_000717dc(local_c);
      local_10 = local_10 + 1;
    }
    local_14 = local_10;
    if (local_c == 0) {
      FUN_00020326(0xb,0x6e,0x6b,"x509_vfy.c",0x711);
      uVar2 = 0;
    }
    else {
      while (local_14 = local_14 + -1, -1 < local_14) {
        uVar2 = FUN_00040136(param_2,local_14);
        uVar2 = FUN_00045742(uVar2);
        FUN_00071264(uVar2,local_c);
        FUN_000717dc(uVar2);
      }
      if (param_1 != 0) {
        FUN_00071264(param_1,local_c);
      }
      FUN_000717dc(local_c);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
