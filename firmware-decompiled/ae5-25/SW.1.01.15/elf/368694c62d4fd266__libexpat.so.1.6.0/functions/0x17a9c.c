// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x1f0 处的操作。
// 名称：XML_SetHashSalt
// 地址：0x17a9c
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

bool XML_SetHashSalt(int param_1,undefined4 param_2)

{
  bool bVar1;

  bVar1 = (*(uint *)(param_1 + 0x1e0) & 0xfffffffd) != 1;
  if (bVar1) {
    *(undefined4 *)(param_1 + 0x1f0) = param_2;
  }
  return bVar1;
}
