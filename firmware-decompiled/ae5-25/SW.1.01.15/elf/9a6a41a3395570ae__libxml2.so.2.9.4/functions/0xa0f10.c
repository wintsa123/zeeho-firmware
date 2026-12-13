// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x50 处的操作。
// 名称：xmlSchemaSetValidOptions
// 地址：0xa0f10
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlSchemaSetValidOptions(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  if (param_1 != 0) {
    uVar2 = 1;
    while( true ) {
      uVar1 = uVar2 & 0xff;
      uVar2 = uVar2 + 1;
      if ((param_2 >> uVar1 & 1U) != 0) break;
      if (uVar2 == 0x20) {
        *(int *)(param_1 + 0x50) = param_2;
        return 0;
      }
    }
  }
  return 0xffffffff;
}
