// 功能：完成路由路径选择：在fib_lookup结果基础上调用fib_select_default选择默认网关，并在需要时用inet_select_addr确定首选源地址。
// 名称：fib_select_path
// 地址：0xc067ef70
// 组件：Linux
// 反编译器：Ghidra 12.2

void fib_select_path(int param_1,char *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  if (*param_3 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = (*(byte *)((int)param_3 + 0xf) & 7) >> 2;
  }
  if ((*param_2 == '\0') && (1 < *(int *)(*(int *)(param_2 + 0xc) + 0xc))) {
    if (param_2[2] != '\x01') {
      uVar2 = 0;
    }
    if (uVar2 != 0) {
      fib_select_default(param_3);
    }
  }
  if (param_3[8] == 0) {
    iVar3 = *(int *)(param_2 + 8);
    iVar1 = *(int *)(iVar3 + 0x24);
    if (iVar1 == 0) {
      if (*(int *)(iVar3 + 0x68) == *(int *)(param_1 + 0x2a8)) {
        iVar1 = *(int *)(iVar3 + 100);
      }
      else {
        iVar1 = inet_select_addr(*(undefined4 *)(iVar3 + 0x44),*(undefined4 *)(iVar3 + 0x60),
                                 *(undefined1 *)(*(int *)(iVar3 + 0x50) + 0x22));
        *(int *)(iVar3 + 100) = iVar1;
        *(undefined4 *)(iVar3 + 0x68) = *(undefined4 *)(param_1 + 0x2a8);
      }
    }
    param_3[8] = iVar1;
  }
  return;
}
