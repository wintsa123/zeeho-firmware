// 功能：功能未能确认；检查条件 *param_1 != 1。
// 名称：FUN_00075afc
// 地址：0x75afc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

char * FUN_00075afc(int *param_1)

{
  char *pcVar1;

  if (*param_1 != 1) {
    pcVar1 = (char *)FUN_000759f0();
    return pcVar1;
  }
  if (param_1[0x16] == 0x2d) {
    return "complex type definition";
  }
  return "simple type definition";
}
