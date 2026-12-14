// 功能：实现 __sym_ntos：处理相关业务逻辑；调用 sprintf，使用字符串 "%d"，并访问全局量 DAT_0002c170，根据条件分支处理。
// 名称：__sym_ntos
// 地址：0x13124
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

undefined * __sym_ntos(int *param_1,int param_2,undefined4 *param_3)

{
  undefined *puVar1;

  puVar1 = (undefined *)param_1[1];
  while( true ) {
    if (puVar1 == (undefined *)0x0) {
      sprintf(&DAT_0002c170,"%d",param_2);
      if (param_3 == (undefined4 *)0x0) {
        return &DAT_0002c170;
      }
      *param_3 = 0;
      return &DAT_0002c170;
    }
    if (*param_1 == param_2) break;
    puVar1 = (undefined *)param_1[4];
    param_1 = param_1 + 3;
  }
  if (param_3 == (undefined4 *)0x0) {
    return puVar1;
  }
  *param_3 = 1;
  return puVar1;
}
