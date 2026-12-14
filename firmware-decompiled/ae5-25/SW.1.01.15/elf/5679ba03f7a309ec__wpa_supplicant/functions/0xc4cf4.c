// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000c4cb4，使用字符串 "Switch own primary and secondary channel to g…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000c4cf4
// 地址：0xc4cf4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c4cf4(int *param_1,short *param_2,short *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int local_20;
  int local_1c;

  if (((param_1 != (int *)0x0) && (param_2 != (short *)0x0)) && (param_3 != (short *)0x0)) {
    if (*(int *)(param_2 + 2) != *(int *)(param_3 + 2)) {
      iVar4 = 0;
      iVar2 = 0;
      for (iVar3 = 0; param_1[1] != iVar3; iVar3 = iVar3 + 1) {
        iVar1 = *(int *)(*(int *)(*param_1 + iVar3 * 4) + 0xc);
        if (*(int *)(param_2 + 2) == iVar1) {
          iVar2 = iVar2 + 1;
        }
        else if (*(int *)(param_3 + 2) == iVar1) {
          iVar4 = iVar4 + 1;
        }
      }
      uVar5 = 0;
      if (iVar4 != 0) {
        if (iVar2 == 0) {
          FUN_000204c8(3,
                       "Switch own primary and secondary channel to get secondary channel with no Beacons from other BSSes"
                      );
          return 2;
        }
        uVar5 = 0;
      }
      while( true ) {
        if ((uint)param_1[1] <= uVar5) {
          uVar5 = 0;
          while( true ) {
            if ((uint)param_1[1] <= uVar5) {
              return 1;
            }
            iVar2 = *(int *)(*param_1 + uVar5 * 4);
            FUN_000c4cb4(iVar2,&local_20,&local_1c);
            if ((*param_2 == local_1c) && (*param_3 == local_20)) break;
            uVar5 = uVar5 + 1;
          }
          FUN_000204c8(3,
                       "Switch own primary and secondary channel due to BSS overlap with %02x:%02x:%02x:%02x:%02x:%02x"
                       ,*(undefined1 *)(iVar2 + 4),*(undefined1 *)(iVar2 + 5),
                       *(undefined1 *)(iVar2 + 6),*(undefined1 *)(iVar2 + 7),
                       *(undefined1 *)(iVar2 + 8),*(undefined1 *)(iVar2 + 9));
          return 2;
        }
        FUN_000c4cb4(*(undefined4 *)(*param_1 + uVar5 * 4),&local_20,&local_1c);
        if ((*param_2 == local_20) && (*param_3 == local_1c)) break;
        uVar5 = uVar5 + 1;
      }
      return 1;
    }
  }
  return 0;
}
