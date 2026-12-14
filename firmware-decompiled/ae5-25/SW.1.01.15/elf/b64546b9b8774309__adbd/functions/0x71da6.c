// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00029df8、FUN_000411ec，使用字符串 "bio_enc.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00071da6
// 地址：0x71da6
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_00071da6(int param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00029df8(0x10e4,"bio_enc.c",0x70);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_000411ec(puVar1 + 5);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 1;
    puVar1[3] = 0;
    puVar1[4] = 1;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 **)(param_1 + 0x20) = puVar1;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return puVar1 != (undefined4 *)0x0;
}
