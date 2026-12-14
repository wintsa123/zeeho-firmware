// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00054846、FUN_00020f7a、FUN_00060da8、FUN_00060e6e，使用字符串 "* P2P Group Info"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00061072
// 地址：0x61072
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00061072(undefined4 *param_1,int *param_2,uint param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;

  FUN_00054846(*param_1,"* P2P Group Info");
  uVar4 = 0;
  iVar1 = FUN_00020f7a(param_2,0);
  FUN_00060da8(param_2,0xe);
  puVar2 = (undefined1 *)FUN_00020f7a(param_2,2);
  puVar2[1] = 0;
  *puVar2 = 0;
  for (piVar5 = (int *)param_1[2]; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
    if (piVar5[6] != 0) {
      if (*(int *)(piVar5[6] + 4) + 1U <= (uint)(*param_2 - param_2[1])) {
        FUN_00060e6e(param_2);
      }
    }
    uVar4 = uVar4 + 1;
    if (param_3 <= uVar4) break;
  }
  iVar3 = FUN_00020f7a(param_2,0);
  iVar3 = (iVar3 - iVar1) + -3;
  *(char *)(iVar1 + 1) = (char)iVar3;
  *(char *)(iVar1 + 2) = (char)((uint)iVar3 >> 8);
  return;
}
