// 功能：功能未能确认；可见对 mutex_lock_interruptible、scnprintf 的调用。
// 名称：simple_attr_read
// 地址：0xc04aa6ec
// 组件：Linux
// 反编译器：Ghidra 12.2

int simple_attr_read(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  size_t sVar2;
  int *piVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;

  piVar3 = *(int **)(param_1 + 0x78);
  if (*piVar3 == 0) {
    return -0xd;
  }
  iVar1 = mutex_lock_interruptible(piVar3 + 0x10);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (param_4[1] == 0 && *param_4 == 0) {
    iVar1 = (*(code *)*piVar3)(piVar3[0xe],&uStack_28);
    if (iVar1 != 0) goto LAB_c04aa72e;
    sVar2 = scnprintf(piVar3 + 2,0x18,piVar3[0xf],uStack_28,uStack_28,uStack_24);
  }
  else {
    sVar2 = strlen((char *)(piVar3 + 2));
  }
  iVar1 = simple_read_from_buffer(param_2,param_3,param_4,piVar3 + 2,sVar2);
LAB_c04aa72e:
  mutex_unlock(piVar3 + 0x10);
  return iVar1;
}
