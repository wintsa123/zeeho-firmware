// 功能：实现 xmlXPathNamespaceURIFunction：处理相关业务逻辑；调用 FUN_0006ada4、valuePush、xmlXPathErr、valuePop、FUN_0006bb04，操作全局量 LAB_0006bd6c，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathNamespaceURIFunction
// 地址：0x6bcd8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathNamespaceURIFunction(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    uVar1 = FUN_0006ada4(*(int *)(param_1 + 0xc),*(undefined4 *)(*(int *)(param_1 + 0xc) + 4));
    valuePush(param_1,uVar1);
  }
  else if (param_2 != 1) {
    xmlXPathErr(param_1,0xc,param_3,param_4);
    return;
  }
  iVar2 = *(int *)(param_1 + 0x2c);
  if (*(int *)(param_1 + 0x14) <= iVar2) {
    xmlXPathErr(param_1,0x17,iVar2,param_4);
    return;
  }
  if ((*(uint **)(param_1 + 0x10) == (uint *)0x0) ||
     ((**(uint **)(param_1 + 0x10) & 0xfffffff7) != 1)) {
    xmlXPathErr(param_1,0xb,iVar2,param_4);
    return;
  }
  iVar2 = valuePop(param_1);
  piVar3 = *(int **)(iVar2 + 4);
  if ((piVar3 != (int *)0x0) && (*piVar3 != 0)) {
    if ((*(int *)(*(int *)piVar3[2] + 4) - 1U < 2) &&
       (iVar4 = *(int *)(*(int *)piVar3[2] + 0x24), iVar4 != 0)) {
      uVar1 = FUN_0006bb04(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(iVar4 + 8));
      valuePush(param_1,uVar1);
      goto LAB_0006bd6c;
    }
  }
  uVar1 = FUN_0006bc70(*(undefined4 *)(param_1 + 0xc));
  valuePush(param_1,uVar1);
LAB_0006bd6c:
  FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),iVar2);
  return;
}
