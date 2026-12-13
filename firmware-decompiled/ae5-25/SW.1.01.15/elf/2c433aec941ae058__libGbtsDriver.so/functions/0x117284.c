// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00117284
// 地址：0x117284
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

uint FUN_00117284(int *param_1,uint param_2,int param_3,uint param_4,undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char local_54 [2];
  byte local_52 [62];

  if (((param_3 == 0) || (param_1 == (int *)0x0)) || (*(char *)((int)param_1 + 9) == '\0')) {
    return 0xff;
  }
  if ((int)(param_2 << 0x18) < 0) {
    iVar2 = (*(code *)0x72657669)(param_2 & 0x7f,local_54,param_3,param_4 >> 1,param_5);
  }
  else {
    iVar2 = (*(code *)0x72657669)(param_2,local_54,param_3,param_4,param_5);
  }
  if (iVar2 == 0) {
    return 0xff;
  }
  if ((param_2 == 6) || (param_2 == 7)) {
    uVar3 = (uint)*(byte *)((int)param_1 + 9);
    uVar5 = 0;
    if (uVar3 != 0) {
      do {
        if (*(char *)(*param_1 + uVar5 * 0x3c) == local_54[0]) {
          uVar4 = 0;
          iVar2 = *param_1 + uVar5 * 0x3c;
          do {
            bVar1 = *(byte *)(iVar2 + uVar4 + 0x1f);
            if ((*(byte *)(iVar2 + uVar4 + 2) & bVar1) != (bVar1 & local_52[uVar4])) break;
            uVar4 = uVar4 + 1 & 0xff;
          } while (uVar4 < 0x1d);
          if (uVar4 == 0x1d) break;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar3);
    }
    if (uVar3 != uVar5) goto LAB_001173a0;
  }
  else if ((int)(param_2 << 0x18) < 0) {
    uVar3 = (uint)*(byte *)((int)param_1 + 9);
    uVar5 = 0;
    if (uVar3 != 0) {
      do {
        if (*(char *)(*param_1 + uVar5 * 0x3c) == local_54[0]) {
          uVar4 = 0;
          do {
            if (*(byte *)(*param_1 + uVar5 * 0x3c + uVar4 + 2) != local_52[uVar4]) break;
            uVar4 = uVar4 + 1 & 0xff;
          } while (uVar4 < 0x1d);
          if (uVar4 == 0x1d) break;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar3);
    }
    if (uVar3 != uVar5) goto LAB_001173a0;
  }
  else {
    uVar4 = 0;
    uVar5 = (uint)(*(byte *)((int)param_1 + 9) >> 1);
    uVar3 = *(byte *)((int)param_1 + 9) - 1;
    do {
      iVar2 = thunk_EXT_FUN_100b8328(local_54,*param_1 + uVar5 * 0x3c,0x3c);
      if (iVar2 < 0) {
        if (uVar5 == 0) {
          return 0xff;
        }
        uVar3 = uVar5 - 1;
        uVar5 = uVar4 + uVar3;
      }
      else {
        if (iVar2 < 1) goto LAB_001173a0;
        uVar4 = uVar5 + 1;
        uVar5 = uVar4 + uVar3;
      }
      uVar5 = uVar5 >> 1;
    } while (uVar4 <= uVar3);
  }
  uVar5 = 0xff;
LAB_001173a0:
  return uVar5 & 0xff;
}
