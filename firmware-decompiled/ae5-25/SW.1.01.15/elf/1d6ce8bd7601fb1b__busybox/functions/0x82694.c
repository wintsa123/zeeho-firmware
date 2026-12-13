// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_00082694
// 地址：0x82694
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00082694(int *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  code *UNRECOVERED_JUMPTABLE;
  int iVar4;

  if (param_3 != 0) {
    iVar1 = *param_1;
    iVar4 = 0;
    if ((param_3 & 3) != 0) {
      iVar4 = 4 - (param_3 & 3);
    }
    if (iVar1 == 1) {
      iVar1 = (**(code **)(param_1[1] + 8))(param_1);
      if (iVar1 == 0) {
        return 0;
      }
      if (iVar4 != 0) {
        puVar3 = (undefined *)0xd9d0c;
        UNRECOVERED_JUMPTABLE = *(code **)(param_1[1] + 8);
LAB_000826c8:
                    /* WARNING: Could not recover jumptable at 0x000826ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar2 = (*UNRECOVERED_JUMPTABLE)(param_1,puVar3,iVar4);
        return uVar2;
      }
    }
    else {
      if (iVar1 != 0) {
        return (uint)(iVar1 == 2);
      }
      iVar1 = (**(code **)(param_1[1] + 0xc))(param_1);
      if (iVar1 == 0) {
        return 0;
      }
      if (iVar4 != 0) {
        puVar3 = &UNK_000c591b;
        UNRECOVERED_JUMPTABLE = *(code **)(param_1[1] + 0xc);
        goto LAB_000826c8;
      }
    }
  }
  return 1;
}
