// 功能：功能未能确认；可见对 __wake_up、kill_fasync 的调用。
// 名称：fsnotify_add_event
// 地址：0xc04b8ca8
// 组件：Linux
// 反编译器：Ghidra 12.2

int fsnotify_add_event(int param_1,int *param_2,code *param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  if (*(char *)(param_1 + 0x24) != '\0') {
    return 2;
  }
  iVar5 = param_1 + 8;
  uVar2 = *(uint *)(param_1 + 0x18);
  if (uVar2 < *(uint *)(param_1 + 0x1c)) {
    if (param_3 != (code *)0x0 && iVar5 != *(int *)(param_1 + 8)) {
      iVar4 = (*param_3)(iVar5);
      if (iVar4 != 0) {
        return iVar4;
      }
      uVar2 = *(uint *)(param_1 + 0x18);
    }
    iVar4 = 0;
    piVar3 = param_2;
  }
  else {
    piVar3 = *(int **)(param_1 + 0x44);
    param_2 = (int *)*piVar3;
    if (piVar3 != param_2) {
      return 2;
    }
    iVar4 = 2;
  }
  piVar1 = *(int **)(param_1 + 0xc);
  *(int **)(param_1 + 0xc) = param_2;
  *(uint *)(param_1 + 0x18) = uVar2 + 1;
  *piVar3 = iVar5;
  piVar3[1] = (int)piVar1;
  *piVar1 = (int)param_2;
  __wake_up(param_1 + 0x10,3,1,0,param_4);
  kill_fasync(param_1 + 0x40,0x1d,0x20001);
  return iVar4;
}
