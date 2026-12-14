// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c4fd0、FUN_00024f92、FUN_000204c8，使用字符串 "Can\'t start DFS CAC, DFS functionality is no…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009188a
// 地址：0x9188a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0009188a(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 extraout_r2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 auStack_40 [48];

  iVar6 = **(int **)(param_1 + 0x28);
  iVar5 = 0;
  if ((*(int *)(iVar6 + 0x51c) != 0) && (iVar5 = 0, *(int *)(*(int *)(iVar6 + 0x51c) + 0x1c4) != 0))
  {
    iVar4 = *(int *)(param_1 + 0x464);
    iVar5 = 0;
    if (iVar4 != 0) {
      if (*(int *)(*(int *)(param_1 + 0xc) + 0x7c) == 0) {
        pcVar2 = "Can\'t start DFS CAC, DFS functionality is not enabled";
      }
      else {
        iVar5 = iVar4 + 0xac;
        uVar1 = *(undefined4 *)(iVar4 + 0x28);
        uVar7 = 0;
        uVar8 = 0;
        iVar4 = FUN_000c4fd0(auStack_40);
        if (iVar4 == 0) {
          pcVar3 = *(code **)(*(int *)(iVar6 + 0x51c) + 0x1c4);
          iVar5 = (*pcVar3)(*(undefined4 *)(iVar6 + 0x520),auStack_40,extraout_r2,pcVar3,uVar7,uVar8
                            ,in_stack_00000000,in_stack_00000004,in_stack_00000008,in_stack_0000000c
                            ,in_stack_00000010,in_stack_00000014,in_stack_00000018,uVar1,iVar5);
          if (iVar5 == 0) {
            *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) | 2;
            FUN_00024f92(param_1 + 0x4d8);
            return 0;
          }
          return iVar5;
        }
        pcVar2 = "Can\'t set freq params";
      }
      iVar5 = -1;
      FUN_000204c8(5,pcVar2);
    }
  }
  return iVar5;
}
