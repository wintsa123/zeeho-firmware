// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097a30、FUN_00040980、FUN_0008b8ec、FUN_0008b7cc、FUN_00097514，使用字符串 "UUID="，并访问全局量 LAB_000409ca，根据条件分支处理。
// 名称：FUN_000409ac
// 地址：0x409ac
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000409ac(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *param_1;
  iVar1 = FUN_00097a30(iVar4,"UUID=");
  if (iVar1 == 0) {
    iVar1 = FUN_00097a30(iVar4,"LABEL=");
    if (iVar1 == 0) goto LAB_000409ca;
    for (piVar2 = (int *)FUN_00040980(1); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      if ((*(char *)piVar2[2] != '\0') && (iVar1 = FUN_0008b8ec(iVar4 + 6), iVar1 == 0))
      goto LAB_000409e2;
    }
  }
  else {
    for (piVar2 = (int *)FUN_00040980(1); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      iVar1 = FUN_0008b7cc(iVar4 + 5,piVar2[3]);
      if (iVar1 == 0) goto LAB_000409e2;
    }
  }
  iVar4 = 0;
  goto LAB_000409ca;
LAB_000409e2:
  iVar4 = FUN_00097514(*(undefined4 *)((int)piVar2 + 4));
LAB_000409ca:
  if (*param_1 == iVar4) {
    uVar3 = 0;
  }
  else {
    if (iVar4 != 0) {
      *param_1 = iVar4;
    }
    uVar3 = 1;
  }
  return uVar3;
}
