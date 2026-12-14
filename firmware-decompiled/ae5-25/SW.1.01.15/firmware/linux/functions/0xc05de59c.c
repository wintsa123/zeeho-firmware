// 功能：Android gadget setup 入口：初始化配置描述符指针与状态位，遍历 android 函数链表调用各函数的 setup 回调，未被处理时先尝试 acc_ctrlrequest 处理配件请求，仍失败再回退 composite_setup；关中断并记录首次 setup 完成状态。
// 名称：android_setup
// 地址：0xc05de59c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int android_setup(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar1 = _DAT_c084a83c;
  iVar4 = *(int *)(param_1 + 0x84);
  iVar2 = *(int *)(iVar4 + 4);
  *(undefined4 *)(iVar2 + 0x1c) = 0xc05cf535;
  *(undefined4 *)(iVar2 + 4) = 0;
  *(byte *)(iVar2 + 0x1a) = *(byte *)(iVar2 + 0x1a) & 0xfd;
  **(int **)(param_1 + 0x18) = iVar4;
  for (piVar3 = *(int **)(iVar1 + 4); (int *)(iVar1 + 4) != piVar3; piVar3 = (int *)*piVar3) {
    if (((code *)piVar3[8] != (code *)0x0) &&
       (iVar2 = (*(code *)piVar3[8])(piVar3 + -5,iVar4,param_2), -1 < iVar2)) goto LAB_c05de616;
  }
  iVar2 = acc_ctrlrequest(iVar4,param_2);
  if (iVar2 < 0) {
    iVar2 = composite_setup(param_1,param_2);
  }
LAB_c05de616:
  disableIRQinterrupts();
  if (*(char *)(iVar1 + 0x28) == '\0') {
    *(undefined1 *)(iVar1 + 0x28) = 1;
    queue_work_on(1,0,iVar1 + 0x2c);
    return iVar2;
  }
  if ((*(char *)(param_2 + 1) == '\t') && (*(int *)(iVar4 + 0xc) != 0)) {
    queue_work_on(1,0,iVar1 + 0x2c);
    return iVar2;
  }
  return iVar2;
}
