// 功能：实现 direct_uuid_generate：处理相关业务逻辑；调用 direct_clock_get_time，操作全局量 DAT_000354c4、DAT_000354c0，读写参数对象字段。
// 名称：direct_uuid_generate
// 地址：0x1f258
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_uuid_generate(uint *param_1)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;

  uVar2 = DAT_000354c4;
  *param_1 = DAT_000354c0;
  param_1[1] = uVar2;
  lVar3 = direct_clock_get_time(1);
  lVar1 = lVar3 + CONCAT44(DAT_000354c4 << 7 | DAT_000354c0 >> 0x19,DAT_000354c0 * 0x80);
  DAT_000354c0 = (uint)lVar1;
  DAT_000354c4 = (uint)((ulonglong)lVar1 >> 0x20);
  *(longlong *)(param_1 + 2) = lVar3;
  return;
}
