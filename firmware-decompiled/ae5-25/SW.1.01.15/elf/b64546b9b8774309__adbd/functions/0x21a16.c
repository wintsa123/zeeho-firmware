// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0003fc84、FUN_00029df8、FUN_0003ffa8、FUN_00020326，使用字符串 "evp_pbe.c"，并访问全局量 DAT_000e4c08，根据条件分支处理。
// 名称：FUN_00021a16
// 地址：0x21a16
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_00021a16(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;

  if (DAT_000e4c08 == 0) {
    DAT_000e4c08 = FUN_0003fc84(&LAB_000219d8_1);
  }
  puVar1 = (undefined4 *)FUN_00029df8(0x14,"evp_pbe.c",0xec);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    puVar1[3] = param_4;
    puVar1[4] = param_5;
    FUN_0003ffa8(DAT_000e4c08,puVar1);
  }
  else {
    FUN_00020326(6,0xa0,0x41,"evp_pbe.c",0xee);
  }
  return puVar1 != (undefined4 *)0x0;
}
