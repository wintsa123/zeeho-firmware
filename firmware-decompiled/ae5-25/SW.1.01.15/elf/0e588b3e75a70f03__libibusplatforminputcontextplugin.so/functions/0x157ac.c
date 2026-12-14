// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 qHash、__aeabi_uidivmod，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000157ac
// 地址：0x157ac
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

int * FUN_000157ac(int *param_1,QString *param_2,int *param_3)

{
  int iVar1;
  int extraout_r1;
  int iVar2;
  int *piVar3;

  if ((*(int *)(*param_1 + 0x18) == 0) && (param_3 == (int *)0x0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = qHash(param_2,*(uint *)(*param_1 + 0x1c));
    if (param_3 != (int *)0x0) {
      *param_3 = iVar1;
    }
  }
  iVar2 = *param_1;
  if (*(int *)(iVar2 + 0x18) == 0) {
    piVar3 = param_1;
  }
  else {
    __aeabi_uidivmod(iVar1);
    piVar3 = (int *)(*(int *)(iVar2 + 4) + extraout_r1 * 4);
    while ((iVar2 = *piVar3, iVar2 != *param_1 &&
           ((iVar1 != *(int *)(iVar2 + 4) ||
            (iVar2 = operator==(param_2,(QString *)(iVar2 + 8)), iVar2 == 0))))) {
      piVar3 = (int *)*piVar3;
    }
  }
  return piVar3;
}
