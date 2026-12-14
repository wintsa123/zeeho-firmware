// 功能：实现 th_tis2uni_line：处理相关业务逻辑；调用 th_tis2uni，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：th_tis2uni_line
// 地址：0x133f4
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

int th_tis2uni_line(char *param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar2 = param_3;
  if (*param_1 == '\0' || param_3 < 2) {
    *param_2 = 0;
    return 0;
  }
  do {
    uVar1 = th_tis2uni();
    iVar2 = iVar2 + -1;
    puVar3 = param_2 + 1;
    *param_2 = uVar1;
    param_1 = param_1 + 1;
    param_2 = puVar3;
  } while ((*param_1 != '\0' && iVar2 != 1) && (*param_1 == '\0' || 0 < iVar2));
  *puVar3 = 0;
  return param_3 - iVar2;
}
