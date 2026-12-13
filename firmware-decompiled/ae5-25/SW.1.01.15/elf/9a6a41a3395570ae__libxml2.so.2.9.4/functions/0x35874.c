// 功能：功能未能确认；可见对 __xmlKeepBlanksDefaultValue、__xmlIndentTreeOutput 的调用。
// 名称：xmlKeepBlanksDefault
// 地址：0x35874
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlKeepBlanksDefault(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;

  puVar1 = (undefined4 *)__xmlKeepBlanksDefaultValue();
  uVar3 = *puVar1;
  piVar2 = (int *)__xmlKeepBlanksDefaultValue();
  *piVar2 = param_1;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)__xmlIndentTreeOutput();
    *puVar1 = 1;
    return uVar3;
  }
  return uVar3;
}
