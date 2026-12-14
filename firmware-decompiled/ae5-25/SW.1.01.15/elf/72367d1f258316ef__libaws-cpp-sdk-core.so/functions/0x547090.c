// 功能：ECDSA 签名：调用 ECDSA_sign 将摘要签名写入输出缓冲，记录签名长度并返回状态；入参 param_1、param_2、param_3，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00547090
// 地址：0x547090
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00547090(int param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  uint local_14;
  int local_10;
  int local_c;

  local_c = *(int *)(param_1 + 0x50);
  local_14 = param_3[2] - *param_3;
  local_10 = ECDSA_sign(0,(uchar *)param_2[1],*param_2,(uchar *)(param_3[1] + *param_3),&local_14,
                        *(EC_KEY **)(local_c + 0x54));
  *param_3 = *param_3 + local_14;
  if (local_10 == 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00546fbc(0x22);
  }
  return uVar1;
}
