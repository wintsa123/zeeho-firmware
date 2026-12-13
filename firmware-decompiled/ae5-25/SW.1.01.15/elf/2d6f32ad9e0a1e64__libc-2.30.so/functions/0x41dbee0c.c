// 功能：功能未能确认；可见对 CARRY4、SBORROW4 的调用。
// 名称：FUN_41dbee0c
// 地址：0x41dbee0c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t FUN_41dbee0c(int *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  undefined8 uVar5;

  uVar2 = param_1[4];
  uVar1 = param_1[6];
  iVar3 = param_1[5] + (uint)CARRY4(uVar2,param_3);
  bVar4 = uVar1 < uVar2 + param_3;
  if ((int)(-(uint)bVar4 - iVar3) < 0 == (SBORROW4(0,iVar3) != SBORROW4(-iVar3,(uint)bVar4))) {
    uVar5 = VectorShiftRight(CONCAT44(param_3,param_3),0x20);
  }
  else if (uVar1 < uVar2) {
    param_3 = 0;
    uVar5 = 0;
  }
  else {
    param_3 = uVar1 - uVar2;
    uVar5 = VectorShiftRight(CONCAT44(param_3,param_3),0x20);
  }
  memcpy(param_2,(void *)(uVar2 + *param_1),param_3);
  uVar5 = VectorAdd(*(undefined8 *)(param_1 + 4),uVar5,8);
  *(undefined8 *)(param_1 + 4) = uVar5;
  return param_3;
}
