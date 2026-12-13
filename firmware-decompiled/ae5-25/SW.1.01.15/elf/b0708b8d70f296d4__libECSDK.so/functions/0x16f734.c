// 功能：功能未能确认；可见对 list_iterator_new、list_iterator_next 的调用。
// 名称：list_find
// 地址：0x16f734
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int list_find(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;

  uVar3 = list_iterator_new(param_1,0,param_3,param_4,param_4);
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  do {
    while( true ) {
      iVar1 = list_iterator_next((void *)uVar3,iVar2);
      if (iVar1 == 0) goto LAB_0016f762;
      iVar2 = *(int *)(iVar1 + 8);
      if (*(code **)(param_1 + 0x10) != (code *)0x0) break;
      if (iVar2 == param_2) goto LAB_0016f762;
    }
    uVar4 = (**(code **)(param_1 + 0x10))(param_2);
    iVar2 = (int)((ulonglong)uVar4 >> 0x20);
  } while ((int)uVar4 == 0);
LAB_0016f762:
  list_iterator_destroy((void *)uVar3);
  return iVar1;
}
