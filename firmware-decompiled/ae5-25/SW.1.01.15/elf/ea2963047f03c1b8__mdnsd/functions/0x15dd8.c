// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x157、0x2178、0x561。
// 名称：FUN_00015dd8
// 地址：0x15dd8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_00015dd8(int param_1,int param_2,int *param_3)

{
  int *piVar1;

  if (*param_3 == 4) {
    if ((short)param_3[1] != -0x157) {
      piVar1 = *(int **)(param_1 + 0x2178);
      while( true ) {
        if (piVar1 == (int *)0x0) {
          return 0;
        }
        if (((piVar1[0x561] == 4) && (piVar1[0x560] == param_2)) &&
           ((*(char *)((int)piVar1 + 0x15f3) != '\0' &&
            (((piVar1[0x562] ^ param_3[1]) & piVar1[0x567]) == 0)))) break;
        piVar1 = (int *)*piVar1;
      }
    }
  }
  else {
    if (*param_3 != 6) {
      return 0;
    }
    if (((char)param_3[1] != -2) || ((*(byte *)((int)param_3 + 5) & 0xc0) != 0x80)) {
      piVar1 = *(int **)(param_1 + 0x2178);
      while( true ) {
        if (piVar1 == (int *)0x0) {
          return 0;
        }
        if (((((piVar1[0x561] == 6) && (param_2 == piVar1[0x560])) &&
             (*(char *)((int)piVar1 + 0x15f3) != '\0')) &&
            ((((piVar1[0x562] ^ param_3[1]) & piVar1[0x567]) == 0 &&
             (((param_3[2] ^ piVar1[0x563]) & piVar1[0x568]) == 0)))) &&
           ((((piVar1[0x564] ^ param_3[3]) & piVar1[0x569]) == 0 &&
            (((piVar1[0x565] ^ param_3[4]) & piVar1[0x56a]) == 0)))) break;
        piVar1 = (int *)*piVar1;
      }
    }
  }
  return 1;
}
