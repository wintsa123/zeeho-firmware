// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00029df8，使用字符串 "bio_asn1.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000aaab4
// 地址：0xaaab4
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_000aaab4(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00029df8(param_2,"bio_asn1.c",0xa6);
  param_1[1] = uVar1;
  if (param_1[1] != 0) {
    param_1[2] = param_2;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 4;
    param_1[0xc] = 0;
    param_1[0xe] = 0;
    param_1[0xd] = 0;
    *param_1 = 0;
  }
  return param_1[1] != 0;
}
