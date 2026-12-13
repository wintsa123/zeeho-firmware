// 功能：功能未能确认；可见将 param_1 写入 iVar2 偏移 4 处的操作。
// 名称：__attach_mnt
// 地址：0xc04a4fbc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __attach_mnt(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;

  piVar1 = DAT_c08009e4;
  iVar2 = *DAT_c08009e4;
  *param_1 = iVar2;
  param_1[1] = (int)piVar1;
  *piVar1 = (int)param_1;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 4) = param_1;
  }
  puVar3 = *(undefined4 **)(param_2 + 0x30);
  *(int **)(param_2 + 0x30) = param_1 + 0xd;
  param_1[0xd] = param_2 + 0x2c;
  param_1[0xe] = (int)puVar3;
  *puVar3 = param_1 + 0xd;
  return;
}
