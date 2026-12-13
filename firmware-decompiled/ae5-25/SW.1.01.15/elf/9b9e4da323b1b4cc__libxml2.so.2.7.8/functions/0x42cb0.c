// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：xmlDocGetRootElement
// 地址：0x42cb0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlDocGetRootElement(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    for (iVar1 = *(int *)(param_1 + 0xc); (iVar1 != 0 && (*(int *)(iVar1 + 4) != 1));
        iVar1 = *(int *)(iVar1 + 0x18)) {
    }
  }
  return;
}
