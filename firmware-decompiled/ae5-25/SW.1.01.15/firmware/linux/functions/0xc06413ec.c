// 功能：功能未能确认；检查 uVar1 与掩码 0x100 按位与的结果是否为零。
// 名称：tcf_action_exec
// 地址：0xc06413ec
// 组件：Linux
// 反编译器：Ghidra 12.2

int tcf_action_exec(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;

  uVar1 = *(ushort *)(param_1 + 0x6a);
  uVar4 = uVar1 & 0x100;
  if ((uVar1 & 0x100) != 0) {
    *(ushort *)(param_1 + 0x6a) = uVar1 & 0xfeff;
    return 0;
  }
  if ((int)param_3 < 1) {
    iVar2 = -1;
  }
  else {
    puVar5 = (undefined4 *)(param_2 + -4);
    do {
      puVar5 = puVar5 + 1;
      piVar3 = (int *)*puVar5;
      do {
        iVar2 = (**(code **)(*piVar3 + 0x24))(param_1,piVar3,param_4);
      } while (iVar2 == 6);
    } while ((iVar2 == 3) && (uVar4 = uVar4 + 1, param_3 != uVar4));
  }
  return iVar2;
}
