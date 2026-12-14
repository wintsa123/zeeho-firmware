// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 qHash、__aeabi_uidivmod，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41874274
// 地址：0x41874274
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41874274(int *param_1,ActiveTouchPointsKey *param_2,uint *param_3)

{
  uint uVar1;
  int extraout_r1;
  int iVar2;
  int *piVar3;
  uint uVar4;

  if ((*(int *)(*param_1 + 0x18) == 0) && (param_3 == (uint *)0x0)) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(uint *)(*param_1 + 0x1c);
    uVar1 = qHash(param_2);
    uVar4 = uVar4 ^ uVar1;
    if (param_3 != (uint *)0x0) {
      *param_3 = uVar4;
    }
  }
  iVar2 = *param_1;
  if (*(int *)(iVar2 + 0x18) == 0) {
    piVar3 = param_1;
  }
  else {
    __aeabi_uidivmod(uVar4);
    piVar3 = (int *)(*(int *)(iVar2 + 4) + extraout_r1 * 4);
    while ((iVar2 = *piVar3, iVar2 != *param_1 &&
           ((uVar4 != *(uint *)(iVar2 + 4) ||
            (iVar2 = operator==(param_2,(ActiveTouchPointsKey *)(iVar2 + 8)), iVar2 == 0))))) {
      piVar3 = (int *)*piVar3;
    }
  }
  return piVar3;
}
