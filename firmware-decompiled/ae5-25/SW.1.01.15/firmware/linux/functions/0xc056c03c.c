// 功能：功能未能确认；可见对 mutex_lock、gckOS_Print 的调用。
// 名称：gckOS_ReadRegister
// 地址：0xc056c03c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_ReadRegister(int param_1,uint param_2,undefined4 *param_3)

{
  code *pcVar1;
  int iVar2;
  undefined1 auStack_90 [128];

  if (param_3 == (undefined4 *)0x0 || *(uint *)(*(int *)(param_1 + 4) + 0x98) <= param_2) {
    return 0xffffffff;
  }
  if ((*(uint *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) & 0x1fff00) == 0) {
    mutex_lock(param_1 + 100);
    iVar2 = *(int *)(param_1 + 0x94);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x94);
  }
  if (iVar2 == 0) {
    gckOS_Print("[galcore]: %s(%d) External clock off","_AllowAccess",0x22e);
  }
  else {
    if ((param_2 == 0) ||
       (DataSynchronizationBarrier(0xf), (**(uint **)(*(int *)(param_1 + 4) + 100) & 3) != 3)) {
      DataSynchronizationBarrier(0xf);
      *param_3 = *(undefined4 *)(param_2 + *(int *)(*(int *)(param_1 + 4) + 100));
      if ((*(uint *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) & 0x1fff00) == 0) {
        mutex_unlock(param_1 + 100);
        return 0;
      }
      return 0;
    }
    gckOS_Print("[galcore]: %s(%d) Internal clock off","_AllowAccess",0x23e);
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc056c0fa);
  (*pcVar1)();
}
