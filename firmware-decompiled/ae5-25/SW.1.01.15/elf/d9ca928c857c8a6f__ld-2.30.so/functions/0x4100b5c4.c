// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_41028ab0、DAT_41028aac，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4100b5c4
// 地址：0x4100b5c4
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_4100b5c4(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int local_48;
  int local_38;
  undefined4 local_34;
  int iStack_30;
  int iStack_2c;

  iVar1 = (param_2 >> 3) * 0x18;
  iVar4 = *(int *)(param_1 + 0x1a4) + iVar1;
  local_34 = *(undefined4 *)(*(int *)(param_1 + 0x1a4) + iVar1);
  piVar2 = (int *)(*(int *)(*(int *)(*(int *)(iVar4 + 4) + 0x38) + 4) + *(int *)(iVar4 + 8) * 0x10);
  local_38 = *piVar2;
  iStack_30 = piVar2[2];
  iStack_2c = piVar2[3];
  iVar1 = *(int *)(*(int *)(*(int *)(iVar4 + 4) + 0x34) + 4) + local_38;
  if (DAT_41028ab0 != 0) {
    uVar3 = 0;
    local_48 = DAT_41028aac;
    do {
      if (*(code **)(local_48 + 0x18) != (code *)0x0) {
        if ((2 >> ((uVar3 & 0x7f) << 1) & *(uint *)(iVar4 + 0xc)) == 0) {
          (**(code **)(local_48 + 0x18))
                    (&local_38,*(undefined4 *)(iVar4 + 8),uVar3 * 8 + param_1 + 0x260,
                     uVar3 * 8 + 0x260 + *(int *)(iVar4 + 4),param_3,param_4,iVar1);
        }
      }
      uVar3 = uVar3 + 1;
      local_48 = *(int *)(local_48 + 0x20);
    } while (uVar3 < DAT_41028ab0);
  }
  return;
}
