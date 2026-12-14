// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CARRY4、SBORROW4、VectorShiftRight、memcpy，根据条件分支处理，返回处理结果。
// 名称：FUN_41dbf10c
// 地址：0x41dbf10c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t FUN_41dbf10c(int *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  undefined8 uVar5;

  uVar1 = param_1[4];
  uVar3 = param_1[3];
  iVar2 = param_1[5] + (uint)CARRY4(uVar1,param_3);
  bVar4 = uVar3 < uVar1 + param_3;
  if ((int)(-(uint)bVar4 - iVar2) < 0 == (SBORROW4(0,iVar2) != SBORROW4(-iVar2,(uint)bVar4))) {
    uVar5 = VectorShiftRight(CONCAT44(param_3,param_3),0x20);
  }
  else {
    if (uVar3 == uVar1) {
      return 0;
    }
    param_3 = uVar3 - uVar1;
    uVar5 = VectorShiftRight(CONCAT44(param_3,param_3),0x20);
  }
  memcpy(param_2,(void *)(uVar1 + *param_1),param_3);
  uVar1 = param_1[4];
  uVar3 = (uint)uVar5 + uVar1;
  if ((uint)param_1[6] < uVar3) {
    param_1[6] = uVar3;
  }
  param_1[4] = uVar3;
  param_1[5] = (int)((ulonglong)uVar5 >> 0x20) + param_1[5] + (uint)CARRY4((uint)uVar5,uVar1);
  return param_3;
}
