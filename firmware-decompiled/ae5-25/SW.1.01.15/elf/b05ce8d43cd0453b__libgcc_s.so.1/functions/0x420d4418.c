// 功能：实现 __gnu_usmulusa3：处理相关业务逻辑；调用 block、FUN_420d3c4c，读写参数对象字段，返回处理结果。
// 名称：__gnu_usmulusa3
// 地址：0x420d4418
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d2f94) */

ulonglong __gnu_usmulusa3(uint param_1,uint param_2)

{
  ulonglong uStack_18;

  uStack_18 = (ulonglong)param_2 * (ulonglong)param_1 + 0x8000 >> 0x10;
  FUN_420d3c4c(&uStack_18);
  return uStack_18;
}
