// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x1e9 处的操作。
// 名称：XML_UseForeignDTD
// 地址：0x1795c
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 XML_UseForeignDTD(int param_1,undefined1 param_2)

{
  undefined4 uVar1;

  if ((*(uint *)(param_1 + 0x1e0) & 0xfffffffd) == 1) {
    uVar1 = 0x1a;
  }
  else {
    *(undefined1 *)(param_1 + 0x1e9) = param_2;
    uVar1 = 0;
  }
  return uVar1;
}
