// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：name_show
// 地址：0xc05ed9d4
// 组件：Linux
// 反编译器：Ghidra 12.2

int name_show(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = DAT_c082be84;
  if ((undefined4 **)DAT_c082be84 != &DAT_c082be84) {
    do {
      if ((*(uint *)(param_1 + 0x100) & 0xfffff) == *(uint *)(puVar2[2] + 0x170)) goto LAB_c05eda02;
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c082be84);
    puVar2 = (undefined4 *)0x0;
LAB_c05eda02:
    if (puVar2 != (undefined4 *)0x0) {
      iVar1 = sprintf(param_3,"%s\n",(char *)(puVar2[2] + 0x174));
      return iVar1;
    }
  }
  return -0x13;
}
