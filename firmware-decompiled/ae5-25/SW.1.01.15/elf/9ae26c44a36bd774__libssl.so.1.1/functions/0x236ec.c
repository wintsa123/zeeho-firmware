// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_in_init、FUN_000428e4、ERR_put_error、FUN_000251bc，使用字符串 "ssl/d1_msg.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000236ec
// 地址：0x236ec
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int FUN_000236ec(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;

  iVar1 = SSL_in_init();
  if ((iVar1 != 0) && (iVar1 = FUN_000428e4(param_1), iVar1 == 0)) {
    iVar1 = (**(code **)(param_1 + 0x18))(param_1);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (iVar1 == 0) {
      ERR_put_error(0x14,0x10c,0xe5,"ssl/d1_msg.c",0x16);
      return -1;
    }
  }
  if (param_4 < 0x4001) {
    iVar1 = FUN_000251bc(param_1,param_2,param_3,param_4);
    return iVar1;
  }
  ERR_put_error(0x14,0x10c,0x14e,"ssl/d1_msg.c",0x1d);
  return -1;
}
