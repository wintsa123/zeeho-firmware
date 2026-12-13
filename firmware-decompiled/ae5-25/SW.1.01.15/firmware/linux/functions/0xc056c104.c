// 功能：功能未能确认；可见对 mutex_lock、gckOS_Print 的调用。
// 名称：gckOS_ReadRegisterEx
// 地址：0xc056c104
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_ReadRegisterEx(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puStack_18;

  if (param_4 == (undefined4 *)0x0 ||
      *(uint *)(*(int *)(param_1 + 4) + (param_2 + 0x26) * 4) <= param_3) {
    return 0xffffffff;
  }
  puStack_18 = param_4;
  if ((*(uint *)(((uint)&puStack_18 & 0xffffe000) + 4) & 0x1fff00) == 0) {
    mutex_lock(param_2 * 0xc + param_1 + 100);
    iVar2 = *(int *)(param_1 + param_2 * 4 + 0x94);
  }
  else {
    iVar2 = *(int *)(param_1 + param_2 * 4 + 0x94);
  }
  if (iVar2 == 0) {
    gckOS_Print("[galcore]: %s(%d) External clock off","_AllowAccess",0x22e);
  }
  else {
    if ((param_3 == 0) ||
       (DataSynchronizationBarrier(0xf),
       (**(uint **)(*(int *)(param_1 + 4) + (param_2 + 0x18) * 4 + 4) & 3) != 3)) {
      DataSynchronizationBarrier(0xf);
      *param_4 = *(undefined4 *)
                  (param_3 + *(int *)(*(int *)(param_1 + 4) + (param_2 + 0x18) * 4 + 4));
      if ((*(uint *)(((uint)&puStack_18 & 0xffffe000) + 4) & 0x1fff00) == 0) {
        mutex_unlock(param_2 * 0xc + param_1 + 100);
        return 0;
      }
      return 0;
    }
    gckOS_Print("[galcore]: %s(%d) Internal clock off","_AllowAccess",0x23e);
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc056c1ec);
  (*pcVar1)();
}
