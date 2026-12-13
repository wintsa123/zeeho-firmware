// 功能：功能未能确认；可见对 software_udf 的调用。
// 名称：__locks_insert_block
// 地址：0xc04bf558
// 组件：Linux
// 反编译器：Ghidra 12.2

void __locks_insert_block(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  code *pcVar4;
  uint uVar5;

  piVar3 = param_2 + 5;
  if (piVar3 != (int *)param_2[5]) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)software_udf(2,0xc04bf5c4);
    (*pcVar4)();
  }
  *param_2 = param_1;
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  *(int **)(param_1 + 0x18) = piVar3;
  param_2[5] = param_1 + 0x14;
  param_2[6] = (int)puVar2;
  *puVar2 = piVar3;
  if ((*(uint *)(param_1 + 0x20) & 0x401) != 1) {
    return;
  }
  if ((param_2[0x18] == 0) || (pcVar4 = *(code **)(param_2[0x18] + 4), pcVar4 == (code *)0x0)) {
    iVar1 = param_2[7];
  }
  else {
    iVar1 = (*pcVar4)(param_2);
  }
  uVar5 = (uint)(iVar1 * 0x61c88647) >> 0x19;
  iVar1 = *(int *)(uVar5 * 4 + -0x3f7bb664);
  param_2[3] = iVar1;
  if (iVar1 != 0) {
    *(int **)(iVar1 + 4) = param_2 + 3;
  }
  *(int **)(uVar5 * 4 + -0x3f7bb664) = param_2 + 3;
  param_2[4] = uVar5 * 4 + -0x3f7bb664;
  return;
}
