// 功能：功能未能确认；可见对 mutex_lock_interruptible、CARRY4 的调用。
// 名称：simple_attr_write
// 地址：0xc04aa768
// 组件：Linux
// 反编译器：Ghidra 12.2

uint simple_attr_write(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack_20;

  iVar3 = *(int *)(param_1 + 0x78);
  if (*(int *)(iVar3 + 4) == 0) {
    uVar1 = 0xfffffff3;
  }
  else {
    uStack_20 = param_4;
    uVar1 = mutex_lock_interruptible(iVar3 + 0x40);
    if (uVar1 == 0) {
      iVar4 = iVar3 + 0x20;
      uVar2 = *(uint *)(((uint)&uStack_20 & 0xffffe000) + 8);
      uVar1 = param_3;
      if (0x16 < param_3) {
        uVar1 = 0x17;
      }
      if (!CARRY4(param_2,uVar1) && param_2 + uVar1 <= uVar2) {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
        uVar2 = arm_copy_from_user(iVar4,param_2,uVar1);
      }
      else {
        uVar2 = uVar1;
      }
      if (uVar2 == 0) {
        *(undefined1 *)(uVar1 + iVar3 + 0x20) = 0;
        uVar5 = simple_strtoll(iVar4,0);
        uVar1 = (**(code **)(iVar3 + 4))
                          (*(undefined4 *)(iVar3 + 0x38),*(code **)(iVar3 + 4),(int)uVar5,
                           (int)((ulonglong)uVar5 >> 0x20));
        if (uVar1 != 0) {
          param_3 = uVar1;
        }
      }
      else {
        param_3 = 0xfffffff2;
        __memzero((uVar1 - uVar2) + iVar4,uVar2);
      }
      mutex_unlock(iVar3 + 0x40);
      uVar1 = param_3;
    }
  }
  return uVar1;
}
