// 功能：功能未能确认；可见对 Array 的调用。
// 名称：FUN_0034ec30
// 地址：0x34ec30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

Array<unsigned_char> * FUN_0034ec30(Array<unsigned_char> *param_1,undefined4 param_2)

{
  undefined1 *puVar1;

  Aws::Utils::Array<unsigned_char>::Array(param_1,4);
  puVar1 = (undefined1 *)Aws::Utils::Array<unsigned_char>::operator[](param_1,0);
  *puVar1 = (char)((uint)param_2 >> 0x18);
  puVar1 = (undefined1 *)Aws::Utils::Array<unsigned_char>::operator[](param_1,1);
  *puVar1 = (char)((uint)param_2 >> 0x10);
  puVar1 = (undefined1 *)Aws::Utils::Array<unsigned_char>::operator[](param_1,2);
  *puVar1 = (char)((uint)param_2 >> 8);
  puVar1 = (undefined1 *)Aws::Utils::Array<unsigned_char>::operator[](param_1,3);
  *puVar1 = (char)param_2;
  return param_1;
}
