// 功能：实现 getutent_r：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、FUN_41e2a6e4，操作全局量 DAT_41e64768、LAB_41e2a77e，根据条件分支处理，包含循环遍历。
// 名称：getutent_r
// 地址：0x41e2a75c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 getutent_r(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;

  do {
    ExclusiveAccess(0x41e64768);
    bVar3 = DAT_41e64768 == 0;
    if (!bVar3) goto LAB_41e2a77e;
    bVar3 = (bool)hasExclusiveAccess(0x41e64768);
  } while (!bVar3);
  DAT_41e64768 = 1;
  DataMemoryBarrier(0x1b);
  bVar3 = true;
LAB_41e2a77e:
  if (!bVar3) {
    FUN_41dc3328();
  }
  uVar2 = (**(code **)(DAT_41e620c8 + 4))(param_1,param_2);
  iVar1 = DAT_41e64768;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e64768);
    bVar3 = (bool)hasExclusiveAccess(0x41e64768);
  } while (!bVar3);
  DAT_41e64768 = 0;
  if (iVar1 < 2) {
    return uVar2;
  }
  FUN_41e2a6e4();
  return uVar2;
}
