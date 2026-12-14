// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a1ea8、FUN_001aca34、FUN_001a31c0、FUN_001a30a8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001aa7e0
// 地址：0x1aa7e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001aa7e0(int param_1,int param_2)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 local_20;
  undefined4 uStack_1c;

  if (((param_2 != 0) &&
      (*(byte *)(param_2 + 0x255) = *(byte *)(param_2 + 0x255) & 0xef,
      *(char *)(param_1 + 0xe64) < '\0')) &&
     ((*(uint *)(*(int *)(param_2 + 0x270) + 0x44) & 0x1000) == 0)) {
    *(byte *)(param_1 + 0xe64) = *(byte *)(param_1 + 0xe64) & 0x7f;
  }
  *(byte *)(param_1 + 0xe65) = *(byte *)(param_1 + 0xe65) & 0xf6;
  if (*(char *)(param_1 + 0xa6e) < '\0') {
    *(undefined4 *)(param_1 + 0x7fc) = 6;
  }
  else if (*(int *)(param_1 + 0x7fc) == 6) {
    *(undefined4 *)(param_1 + 0x7fc) = 1;
  }
  FUN_001a1ea8(&local_20);
  *(undefined4 *)(param_1 + 0xb8) = local_20;
  *(undefined4 *)(param_1 + 0xbc) = uStack_1c;
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_1 + 0xbc);
  *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(param_1 + 0xbd0);
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_1 + 0xbc8);
  *(byte *)(param_1 + 0x564) = *(byte *)(param_1 + 0x564) & 0xf7 | 1;
  FUN_001aca34(param_1);
  FUN_001a31c0(param_1,extraout_r1,0,0);
  FUN_001a30a8(param_1,extraout_r1_00,0,0);
  return 0;
}
