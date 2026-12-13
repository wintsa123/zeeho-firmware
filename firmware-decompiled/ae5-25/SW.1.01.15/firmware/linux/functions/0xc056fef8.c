// 功能：功能未能确认；可见对 gckDEBUGFS_DIR_Init、_DefaultAlloctorInit 的调用。
// 名称：gckOS_ImportAllocators
// 地址：0xc056fef8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_ImportAllocators(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int aiStack_1c [2];

  iVar3 = param_1 + 0x50;
  gckDEBUGFS_DIR_Init(param_1 + 0x58,*(undefined4 *)(*(int *)(param_1 + 4) + 0x138),"allocators");
  *(int *)(param_1 + 0x50) = iVar3;
  *(int *)(param_1 + 0x54) = iVar3;
  iVar1 = _DefaultAlloctorInit(param_1,aiStack_1c);
  if (iVar1 < 0) {
    gckOS_Print("[galcore]: Can\'t construct allocator(%s)","default");
    return 0;
  }
  *(char **)(aiStack_1c[0] + 4) = "default";
  if (*(code **)(aiStack_1c[0] + 0x24) != (code *)0x0) {
    (**(code **)(aiStack_1c[0] + 0x24))(aiStack_1c[0],param_1 + 0x58);
  }
  piVar2 = *(int **)(param_1 + 0x54);
  *(int *)(param_1 + 0x54) = aiStack_1c[0] + 0x10;
  *(int *)(aiStack_1c[0] + 0x10) = iVar3;
  *(int **)(aiStack_1c[0] + 0x14) = piVar2;
  *piVar2 = aiStack_1c[0] + 0x10;
  return 0;
}
