// 功能：QCA6125 补丁 0x42d58，检查关联对象 +0x300 的位 26 和位 27，普通路径转交原处理，特殊路径按条件以 2 为步长推进偏移。
// 名称：FUN_001083d8
// 地址：0x1083d8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x42d58 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_001083d8(uint param_1,undefined4 param_2,uint param_3,int param_4)

{
  bool bVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  short asStack_30 [2];
  undefined1 auStack_2c [8];
  uint uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  int iStack_18;

  uVar4 = 0xffffffff;
  uStack_24 = param_1;
  uStack_20 = param_2;
  uStack_1c = param_3;
  iStack_18 = param_4;
  if ((*(uint *)(*(int *)(param_4 + 0x14) + 0x300) & 0xfffffff) >> 0x1a == 0) {
    uVar4 = func_0x00056058(param_1,param_2,param_3);
    return uVar4;
  }
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = isIRQinterruptsEnabled();
  }
  *_DAT_00042fa0 = *_DAT_00042fa0 << 1 | uVar3;
  disableIRQinterrupts();
  uVar3 = 0;
  do {
    iVar5 = *(int *)(_DAT_00042fa4 + uVar3 * 4);
    if ((((iVar5 != 0) && (*(int *)(iVar5 + 8) != 0)) && (param_4 != iVar5)) &&
       ((*(uint *)(*(int *)(iVar5 + 0x14) + 0x300) & 0xfffffff) >> 0x1a != 0)) {
      sVar2 = (*(code *)*_DAT_00042fa8)(*(undefined4 *)(iVar5 + 0x1c),*(undefined1 *)(iVar5 + 0x35))
      ;
      uVar4 = (uint)sVar2;
      if (*(int *)(*(int *)(iVar5 + 0x14) + 0x300) << 4 < 0) {
        if ((int)uVar4 < 2) {
          sVar2 = (short)uStack_24;
        }
        uVar4 = (uint)(short)(sVar2 + -2);
      }
      break;
    }
    uVar3 = uVar3 + 1 & 0xff;
  } while (uVar3 < 2);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((*_DAT_00042fa0 & 1) == 1);
  }
  *_DAT_00042fa0 = *_DAT_00042fa0 >> 1;
  uVar3 = uVar4;
  if (uVar4 == 0xffffffff) {
    uStack_20 = 8;
    if (param_3 == 0) {
      (*(code *)*_DAT_00042fb0)
                (uStack_24,uStack_24,*(undefined4 *)(*(int *)(param_4 + 0x14) + 0x164),8,auStack_2c,
                 asStack_30);
      uVar3 = (uint)asStack_30[0];
    }
    else {
      if (uStack_24 <= param_3) {
        return 0xffffffff;
      }
      do {
        uVar3 = param_3;
        iVar5 = (*(code *)*_DAT_00042fac)
                          (*(undefined4 *)(param_4 + 0x14),uStack_24,uVar3,uStack_20,2,param_4);
        if (iVar5 == 0) break;
        param_3 = uVar3 + 2 & 0xff;
        uVar3 = uVar4;
      } while (param_3 < uStack_24);
    }
    if (uVar3 == 0xffffffff) {
      return 0xffffffff;
    }
  }
  if (*(int *)(*(int *)(param_4 + 0x14) + 0x300) << 4 < 0) {
    if ((int)uVar3 < (int)(uStack_24 - 2)) {
      sVar2 = (short)uVar3 + 2;
    }
    else {
      sVar2 = 0;
    }
    uVar3 = (uint)sVar2;
  }
  return uVar3;
}
