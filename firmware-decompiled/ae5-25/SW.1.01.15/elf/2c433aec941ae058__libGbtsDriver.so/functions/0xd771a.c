// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000d771a
// 地址：0xd771a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

uint FUN_000d771a(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint local_54 [16];

  if (((param_3 != 0) && (param_1 != (int *)0x0)) &&
     (iVar1 = FUN_000d7560(param_2,local_54,param_3,param_4,param_5), iVar1 != 0)) {
    if (*param_1 == 0) {
      iVar1 = (*(code *)0x1544)((uint)*(byte *)(param_1 + 2) * 0x3c);
      *param_1 = iVar1;
      iVar1 = (*(code *)0x1544)(DAT_00000744);
      param_1[1] = iVar1;
      if ((*param_1 != 0) && (iVar1 != 0)) {
        *(undefined1 *)((int)param_1 + 9) = 0;
        uVar4 = 0;
        thunk_EXT_FUN_10097e86(iVar1,DAT_00000744 + 3 & 0xfffffffc);
        goto LAB_000d77f0;
      }
    }
    else {
      uVar2 = (uint)*(byte *)((int)param_1 + 9);
      if (uVar2 < *(byte *)(param_1 + 2)) {
        uVar4 = 0;
        if (uVar2 != 0) {
          do {
            uVar3 = 0;
            do {
              uVar5 = *(uint *)(*param_1 + uVar4 * 0x3c + uVar3 * 4);
              if (local_54[uVar3] < uVar5) goto LAB_000d77f0;
            } while ((local_54[uVar3] <= uVar5) && (uVar3 = uVar3 + 1 & 0xff, uVar3 < 0xf));
            uVar4 = uVar4 + 1 & 0xff;
          } while (uVar4 < uVar2);
        }
LAB_000d77f0:
        if (uVar4 < *(byte *)((int)param_1 + 9)) {
          thunk_EXT_FUN_10097dd0
                    (*param_1 + uVar4 * 0x3c + 0x3c,*param_1 + uVar4 * 0x3c,
                     (*(byte *)((int)param_1 + 9) - uVar4) * 0x3c);
        }
        thunk_EXT_FUN_10097d08(*param_1 + uVar4 * 0x3c,local_54,0x3c);
        *(char *)((int)param_1 + 9) = *(char *)((int)param_1 + 9) + '\x01';
        *(char *)(param_1[1] + param_5) = *(char *)(param_1[1] + param_5) + '\x01';
        return uVar4;
      }
    }
  }
  return 0xff;
}
