// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41dc1d34、FUN_41dc0820，操作全局量 DAT_41e5fcb0，读写参数对象字段。
// 名称：FUN_41db8544
// 地址：0x41db8544
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41db8544(uint *param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                 uint param_7)

{
  uint uVar1;

  FUN_41dc1d34(param_1,0);
  param_1[0x28] = param_3;
  param_1[0x26] = (uint)&DAT_41e5fcb0;
  uVar1 = __pointer_chk_guard;
  param_1[0x2a] = param_5 ^ __pointer_chk_guard;
  param_1[0x2b] = param_6 ^ uVar1;
  param_1[0x29] = param_4 ^ uVar1;
  param_1[0x2c] = uVar1 ^ param_7;
  FUN_41dc0820(param_1);
  param_1[0xf] = param_1[0xf] | 0x80;
  *param_1 = *param_1 & 0xffffeff3 | param_2 & 0x100c;
  param_1[0xe] = 0xfffffffe;
  return;
}
