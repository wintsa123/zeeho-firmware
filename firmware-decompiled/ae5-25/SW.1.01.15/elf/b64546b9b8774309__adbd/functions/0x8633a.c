// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00084d50、FUN_0002043e、FUN_00084cf0、FUN_00040112、FUN_00040136，使用字符串 "openssl_conf"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008633a
// 地址：0x8633a
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0008633a(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int local_10;
  int local_c;

  if (param_1 == 0) {
    iVar2 = 1;
  }
  else {
    if ((param_2 == 0) ||
       ((local_c = FUN_00084d50(param_1,0,param_2), local_c == 0 && ((param_3 & 0x20) != 0)))) {
      local_c = FUN_00084d50(param_1,0,"openssl_conf");
    }
    if (local_c == 0) {
      FUN_0002043e();
      iVar2 = 1;
    }
    else {
      iVar2 = FUN_00084cf0(param_1,local_c);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        for (local_10 = 0; iVar1 = FUN_00040112(iVar2), local_10 < iVar1; local_10 = local_10 + 1) {
          iVar1 = FUN_00040136(iVar2,local_10);
          iVar1 = FUN_000864a4(param_1,*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),param_3
                              );
          if ((iVar1 < 1) && ((param_3 & 1) == 0)) {
            return iVar1;
          }
        }
        iVar2 = 1;
      }
    }
  }
  return iVar2;
}
