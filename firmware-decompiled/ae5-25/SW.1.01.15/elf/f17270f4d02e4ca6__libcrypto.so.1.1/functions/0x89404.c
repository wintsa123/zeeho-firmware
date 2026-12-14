// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memset、FUN_00087f20、OPENSSL_cleanse，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00089404
// 地址：0x89404
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00089404(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;

  *(undefined4 *)(param_2 + 5) = 0xffffffff;
  memset((void *)(*(int *)(param_2 + 0xe) + (int)(param_2 + 6)),0,0x40 - *(int *)(param_2 + 0xe));
  FUN_00087f20(param_2,param_2 + 6,*(undefined4 *)(param_2 + 0xe));
  if ((uint)((int)param_2 + (0xf - (int)param_1)) < 0x1f) {
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    *(undefined4 *)((int)param_1 + 4) = *(undefined4 *)((int)param_2 + 4);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
    *(undefined4 *)((int)param_1 + 0xc) = *(undefined4 *)((int)param_2 + 0xc);
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
    *(undefined4 *)((int)param_1 + 0x14) = *(undefined4 *)((int)param_2 + 0x14);
    *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 3);
    *(undefined4 *)((int)param_1 + 0x1c) = *(undefined4 *)((int)param_2 + 0x1c);
    OPENSSL_cleanse(param_2,0x74);
    return 1;
  }
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  uVar1 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar1;
  OPENSSL_cleanse(param_2,0x74);
  return 1;
}
