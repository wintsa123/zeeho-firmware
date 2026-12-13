// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e3ec2
// 地址：0xe3ec2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

uint FUN_000e3ec2(int *param_1,uint param_2,int param_3,uint param_4,undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 local_54;

  if (((param_3 == 0) || (param_1 == (int *)0x0)) || (*(char *)((int)param_1 + 9) == '\0')) {
    return 0xff;
  }
  if ((int)(param_2 << 0x18) < 0) {
    iVar2 = FUN_000e3e40(param_2 & 0x7f,&local_54,param_3,param_4 >> 1,param_5);
  }
  else {
    iVar2 = FUN_000e3e40(param_2,&local_54,param_3,param_4,param_5);
  }
  if (iVar2 == 0) {
    return 0xff;
  }
  if ((param_2 == 6) || (param_2 == 7)) {
    uVar4 = (uint)*(byte *)((int)param_1 + 9);
    uVar3 = 0;
    if (uVar4 != 0) {
      do {
        if (*(char *)(*param_1 + uVar3 * 0x3c) == (char)local_54) {
          uVar5 = 0;
          iVar2 = *param_1 + uVar3 * 0x3c;
          do {
            bVar1 = *(byte *)(iVar2 + uVar5 + 0x1f);
            if ((*(byte *)(iVar2 + uVar5 + 2) & bVar1) !=
                (bVar1 & *(byte *)((int)&local_54 + uVar5 + 2))) break;
            uVar5 = uVar5 + 1 & 0xff;
          } while (uVar5 < 0x1d);
          if (uVar5 == 0x1d) break;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar4);
    }
    if (uVar4 != uVar3) goto LAB_000e3ff4;
  }
  else if ((int)(param_2 << 0x18) < 0) {
    uVar4 = (uint)*(byte *)((int)param_1 + 9);
    uVar3 = 0;
    if (uVar4 != 0) {
      do {
        if (*(char *)(*param_1 + uVar3 * 0x3c) == (char)local_54) {
          uVar5 = 0;
          do {
            if (*(char *)(*param_1 + uVar3 * 0x3c + uVar5 + 2) !=
                *(char *)((int)&local_54 + uVar5 + 2)) break;
            uVar5 = uVar5 + 1 & 0xff;
          } while (uVar5 < 0x1d);
          if (uVar5 == 0x1d) break;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar4);
    }
    if (uVar4 != uVar3) goto LAB_000e3ff4;
  }
  else {
    uVar3 = (uint)(*(byte *)((int)param_1 + 9) >> 1);
    uVar4 = 0;
    uVar5 = *(byte *)((int)param_1 + 9) - 1;
    do {
      uVar6 = 0;
      do {
        uVar7 = *(uint *)(*param_1 + uVar3 * 0x3c + uVar6 * 4);
        if ((uint)(&local_54)[uVar6] < uVar7) {
          if (uVar3 == 0) {
            return 0xff;
          }
          uVar5 = uVar3 - 1;
          uVar3 = uVar4 + uVar5 >> 1;
          break;
        }
        if (uVar7 < (uint)(&local_54)[uVar6]) {
          uVar4 = uVar3 + 1;
          uVar3 = uVar4 + uVar5 >> 1;
          break;
        }
        if (uVar6 == 0xe) goto LAB_000e3ff4;
        uVar6 = uVar6 + 1 & 0xff;
      } while (uVar6 < 0xf);
    } while (uVar4 <= uVar5);
  }
  uVar3 = 0xff;
LAB_000e3ff4:
  return uVar3 & 0xff;
}
