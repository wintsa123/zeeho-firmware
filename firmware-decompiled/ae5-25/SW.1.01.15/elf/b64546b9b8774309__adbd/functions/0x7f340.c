// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000760a0、FUN_00020326、FUN_0007f452、FUN_0007f48c、FUN_000760b6，使用字符串 "x509_att.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007f340
// 地址：0x7f340
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0007f340(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int local_c;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    local_c = FUN_000760a0();
    if (local_c == 0) {
      FUN_00020326(0xb,0x89,0x41,"x509_att.c",0xed);
      return 0;
    }
  }
  else {
    local_c = *param_1;
  }
  iVar1 = FUN_0007f452(local_c,param_2);
  if ((iVar1 == 0) || (iVar1 = FUN_0007f48c(local_c,param_3,param_4,param_5), iVar1 == 0)) {
    if ((param_1 == (int *)0x0) || (local_c != *param_1)) {
      FUN_000760b6(local_c);
    }
    local_c = 0;
  }
  else if ((param_1 != (int *)0x0) && (*param_1 == 0)) {
    *param_1 = local_c;
  }
  return local_c;
}
