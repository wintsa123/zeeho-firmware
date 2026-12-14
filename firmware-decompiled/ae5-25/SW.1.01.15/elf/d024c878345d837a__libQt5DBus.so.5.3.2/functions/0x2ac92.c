// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 qHash、__aeabi_uidivmod，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002ac92
// 地址：0x2ac92
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0002ac92(int *param_1,QString *param_2,undefined4 *param_3)

{
  int iVar1;
  int extraout_r1;
  int iVar2;
  int *piVar3;

  iVar2 = *param_1;
  if (*(int *)(iVar2 + 0xc) != 0) {
    iVar1 = 0;
    if (*(int *)(iVar2 + 0x18) != 0) {
      iVar1 = qHash(param_2,*(uint *)(iVar2 + 0x1c));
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
    if (*param_1 != *piVar3) {
      return *(undefined4 *)(*piVar3 + 0xc);
    }
  }
  return *param_3;
}
