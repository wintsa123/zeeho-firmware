// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：xmlGetIntSubset
// 地址：0x415b0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlGetIntSubset(int param_1)

{
  int iVar1;

  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0xc);
    while( true ) {
      if (iVar1 == 0) {
        return *(int *)(param_1 + 0x2c);
      }
      if (*(int *)(iVar1 + 4) == 0xe) break;
      iVar1 = *(int *)(iVar1 + 0x18);
    }
  }
  return iVar1;
}
