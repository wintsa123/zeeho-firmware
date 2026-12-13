// 功能：功能未能确认；可见对 FT_Get_Module 的调用。
// 名称：FT_Get_Module_Interface
// 地址：0x197a8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Get_Module_Interface(void)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = (int *)FT_Get_Module();
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = *(undefined4 *)(*piVar1 + 0x14);
  }
  return uVar2;
}
