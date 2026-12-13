// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：FUN_0002b7e8
// 地址：0x2b7e8
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

uint * FUN_0002b7e8(int *param_1,uint *param_2)

{
  int *piVar1;
  uint *puVar2;

  if (*param_1 != 0) {
    piVar1 = (int *)FUN_0002b66c();
    puVar2 = (uint *)*piVar1;
    if (puVar2 != (uint *)0x0) {
      if ((*puVar2 == puVar2[1]) && (*param_2 == param_2[1])) {
        return puVar2;
      }
      if ((*param_2 < puVar2[1]) && (*puVar2 < param_2[1])) {
        return puVar2;
      }
    }
  }
  return (uint *)0x0;
}
