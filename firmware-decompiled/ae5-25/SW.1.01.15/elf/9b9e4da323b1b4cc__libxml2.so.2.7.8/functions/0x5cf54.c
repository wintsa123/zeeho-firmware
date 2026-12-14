// 功能：实现 xmlXPathNamespaceURIFunction：处理相关业务逻辑；调用 FUN_0005c2a4、valuePush、xmlXPathErr、valuePop、FUN_0005cdb8，操作全局量 LAB_0005cf88、LAB_0005cfc2，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathNamespaceURIFunction
// 地址：0x5cf54
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathNamespaceURIFunction(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    uVar1 = FUN_0005c2a4(*(int *)(param_1 + 0xc),*(undefined4 *)(*(int *)(param_1 + 0xc) + 4));
    valuePush(param_1,uVar1);
  }
  else if (param_2 != 1) {
    uVar1 = 0xc;
    goto LAB_0005cf88;
  }
  if ((*(uint **)(param_1 + 0x10) == (uint *)0x0) ||
     ((**(uint **)(param_1 + 0x10) & 0xfffffff7) != 1)) {
    uVar1 = 0xb;
LAB_0005cf88:
    xmlXPathErr(param_1,uVar1);
    return;
  }
  iVar2 = valuePop(param_1);
  piVar3 = *(int **)(iVar2 + 4);
  if ((piVar3 == (int *)0x0) || (*piVar3 == 0)) {
    uVar1 = *(undefined4 *)(param_1 + 0xc);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xc);
    if ((*(int *)(*(int *)piVar3[2] + 4) - 1U < 2) &&
       (iVar4 = *(int *)(*(int *)piVar3[2] + 0x24), iVar4 != 0)) {
      uVar1 = FUN_0005cdb8(uVar1,*(undefined4 *)(iVar4 + 8));
      goto LAB_0005cfc2;
    }
  }
  uVar1 = FUN_0005cef4(uVar1);
LAB_0005cfc2:
  valuePush(param_1,uVar1);
  FUN_0005c024(*(undefined4 *)(param_1 + 0xc),iVar2);
  return;
}
