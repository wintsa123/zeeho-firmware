// 功能：BW2231 内嵌 QCA 补丁 0x25b14，按类型构造临时记录，再查询已有项目，按字节返回匹配编号或 0xff。
// 名称：FUN_000ae288
// 地址：0xae288
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x25b14 独立重导。正文中的绝对地址按内层镜像解释。
uint FUN_000ae288(int *param_1,uint param_2,int param_3,uint param_4,undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_54;

  if (((param_3 == 0) || (param_1 == (int *)0x0)) || (*(char *)((int)param_1 + 9) == '\0')) {
    return 0xff;
  }
  if ((int)(param_2 << 0x18) < 0) {
    iVar2 = FUN_000ae206(param_2 & 0x7f,&uStack_54,param_3,param_4 >> 1,param_5);
  }
  else {
    iVar2 = FUN_000ae206(param_2,&uStack_54,param_3,param_4,param_5);
  }
  if (iVar2 == 0) {
    return 0xff;
  }
  if ((param_2 == 6) || (param_2 == 7)) {
    uVar4 = (uint)*(byte *)((int)param_1 + 9);
    uVar3 = 0;
    if (uVar4 != 0) {
      do {
        if (*(char *)(*param_1 + uVar3 * 0x3c) == (char)uStack_54) {
          uVar5 = 0;
          iVar2 = *param_1 + uVar3 * 0x3c;
          do {
            bVar1 = *(byte *)(iVar2 + uVar5 + 0x1f);
            if ((*(byte *)(iVar2 + uVar5 + 2) & bVar1) !=
                (bVar1 & *(byte *)((int)&uStack_54 + uVar5 + 2))) break;
            uVar5 = uVar5 + 1 & 0xff;
          } while (uVar5 < 0x1d);
          if (uVar5 == 0x1d) break;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar4);
    }
    if (uVar4 != uVar3) goto LAB_00025c46;
  }
  else if ((int)(param_2 << 0x18) < 0) {
    uVar4 = (uint)*(byte *)((int)param_1 + 9);
    uVar3 = 0;
    if (uVar4 != 0) {
      do {
        if (*(char *)(*param_1 + uVar3 * 0x3c) == (char)uStack_54) {
          uVar5 = 0;
          do {
            if (*(char *)(*param_1 + uVar3 * 0x3c + uVar5 + 2) !=
                *(char *)((int)&uStack_54 + uVar5 + 2)) break;
            uVar5 = uVar5 + 1 & 0xff;
          } while (uVar5 < 0x1d);
          if (uVar5 == 0x1d) break;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar4);
    }
    if (uVar4 != uVar3) goto LAB_00025c46;
  }
  else {
    uVar3 = (uint)(*(byte *)((int)param_1 + 9) >> 1);
    uVar4 = 0;
    uVar5 = *(byte *)((int)param_1 + 9) - 1;
    do {
      uVar6 = 0;
      do {
        uVar7 = *(uint *)(*param_1 + uVar3 * 0x3c + uVar6 * 4);
        if ((uint)(&uStack_54)[uVar6] < uVar7) {
          if (uVar3 == 0) {
            return 0xff;
          }
          uVar5 = uVar3 - 1;
          uVar3 = uVar4 + uVar5 >> 1;
          break;
        }
        if (uVar7 < (uint)(&uStack_54)[uVar6]) {
          uVar4 = uVar3 + 1;
          uVar3 = uVar4 + uVar5 >> 1;
          break;
        }
        if (uVar6 == 0xe) goto LAB_00025c46;
        uVar6 = uVar6 + 1 & 0xff;
      } while (uVar6 < 0xf);
    } while (uVar4 <= uVar5);
  }
  uVar3 = 0xff;
LAB_00025c46:
  return uVar3 & 0xff;
}
