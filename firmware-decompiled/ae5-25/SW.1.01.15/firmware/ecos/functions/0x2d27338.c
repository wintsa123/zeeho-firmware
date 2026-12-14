// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_ram_02e6869e、s，使用字符串 "ERR PSU_SYSTEM: %s(%d) clken[5]=%x "，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d27338
// 地址：0x2d27338
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d27338(undefined4 param_1,int param_2)

{
  FUN_ram_02e6869e("ERR PSU_SYSTEM: %s(%d) clken[5]=%x\n","psu_system_crypto_engine_q",0x1f1,
                   *(undefined4 *)(param_2 + 0x18));
  return 1;
}
