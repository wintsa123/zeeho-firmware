// 功能：把设备硬件地址列表同步到驱动：遍历列表，按条目的 refcount/synced 计数调用传入的 sync/unsync 回调，失败时停止并返回错误码。
// 名称：__hw_addr_sync_dev
// 地址：0xc062e014
// 组件：Linux
// 反编译器：Ghidra 12.2

int __hw_addr_sync_dev(int *param_1,undefined4 param_2,code *param_3,code *param_4)

{
  int iVar1;
  int *piVar2;
  code *extraout_r3;
  code *pcVar3;
  code *extraout_r3_00;
  int *piVar4;
  int *piVar5;
  code *pcVar6;

  piVar5 = (int *)*param_1;
  pcVar3 = param_4;
  piVar2 = (int *)*piVar5;
  pcVar6 = param_4;
  if (param_1 != piVar5) {
    do {
      piVar4 = piVar2;
      if ((piVar5[0xb] != 0) && (piVar5[0xc] == 1)) {
        if (param_4 == (code *)0x0) {
          iVar1 = piVar5[0xb] + -1;
          piVar5[0xb] = iVar1;
          piVar5[0xc] = 0;
LAB_c062e090:
          __hw_addr_del_entry_part_0(param_1,piVar5,iVar1,pcVar3,pcVar6);
          pcVar3 = extraout_r3_00;
        }
        else {
          iVar1 = (*param_4)(param_2,piVar5 + 2);
          pcVar3 = extraout_r3;
          if (iVar1 == 0) {
            pcVar3 = (code *)(piVar5[0xc] + -1);
            iVar1 = piVar5[0xb] + -1;
            piVar5[0xc] = (int)pcVar3;
            piVar5[0xb] = iVar1;
            if (pcVar3 == (code *)0x0) goto LAB_c062e090;
          }
        }
      }
      piVar2 = (int *)*piVar4;
      piVar5 = piVar4;
    } while (param_1 != piVar4);
    piVar5 = (int *)*piVar2;
    while (param_1 != piVar2) {
      if (piVar2[0xb] == 0) {
        iVar1 = (*param_3)(param_2,piVar2 + 2);
        if (iVar1 != 0) {
          return iVar1;
        }
        piVar2[0xb] = piVar2[0xb] + 1;
        piVar2[0xc] = piVar2[0xc] + 1;
      }
      piVar2 = piVar5;
      piVar5 = (int *)*piVar5;
    }
  }
  return 0;
}
