// 功能：功能未能确认。
// 名称：__gnu_fractuhada
// 地址：0x420d4f30
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

ulonglong __gnu_fractuhada(ushort param_1)

{
  return (ulonglong)CONCAT24(param_1 >> 9,(uint)param_1 << 0x17);
}
