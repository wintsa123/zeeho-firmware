// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00020326、FUN_0003fc74、FUN_000760d4、FUN_0003ffa8、FUN_000760b6，使用字符串 "x509_att.c"，并访问全局量 LAB_0007f178，根据条件分支处理。
// 名称：FUN_0007f0e2
// 地址：0x7f0e2
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0007f0e2(int *param_1,undefined4 param_2)

{
  int iVar1;
  int local_10;
  int local_c;

  local_c = 0;
  local_10 = 0;
  if (param_1 == (int *)0x0) {
    FUN_00020326(0xb,0x87,0x43,"x509_att.c",0x81);
    goto LAB_0007f178;
  }
  if (*param_1 == 0) {
    local_10 = FUN_0003fc74();
    if (local_10 != 0) goto LAB_0007f12e;
  }
  else {
    local_10 = *param_1;
LAB_0007f12e:
    local_c = FUN_000760d4(param_2);
    if (local_c == 0) goto LAB_0007f178;
    iVar1 = FUN_0003ffa8(local_10,local_c);
    if (iVar1 != 0) {
      if (*param_1 == 0) {
        *param_1 = local_10;
      }
      return local_10;
    }
  }
  FUN_00020326(0xb,0x87,0x41,"x509_att.c",0x95);
LAB_0007f178:
  if (local_c != 0) {
    FUN_000760b6(local_c);
  }
  if (local_10 != 0) {
    FUN_000400e2(local_10);
  }
  return 0;
}
