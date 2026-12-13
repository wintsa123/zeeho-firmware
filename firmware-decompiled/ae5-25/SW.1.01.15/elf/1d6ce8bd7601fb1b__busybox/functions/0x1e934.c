// 功能：功能未能确认；检查 param_2 与掩码 0x7fff 按位与的结果是否为零。
// 名称：FUN_0001e934
// 地址：0x1e934
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e934(short *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;

  if (*param_1 != 10) {
    puVar3 = (undefined4 *)FUN_000986b4();
    *puVar3 = 0x61;
    return 0;
  }
  if ((param_2 & 0x7fff) != 0) {
    uVar1 = FUN_00090168();
    return uVar1;
  }
  iVar4 = *(int *)(param_1 + 4);
  if ((((iVar4 != 0) || (iVar4 = *(int *)(param_1 + 6), iVar4 != 0)) ||
      (iVar4 = *(int *)(param_1 + 8), iVar4 != 0)) || (iVar4 = *(int *)(param_1 + 10), iVar4 != 0))
  {
    uVar1 = FUN_0001b114(param_1,2,iVar4,param_4);
    return uVar1;
  }
  if ((int)(param_2 << 0x10) < 0) {
    pcVar2 = "default";
  }
  else {
    pcVar2 = "*";
  }
  uVar1 = FUN_00097514(pcVar2,param_2,0,param_4);
  return uVar1;
}
