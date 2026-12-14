// 功能：QCA6125 补丁 0x43d04，在临界区检查 0xfec 所指记录，依据计数调整状态，结束路径经多个回调通知时间及类型变化。
// 名称：FUN_00109384
// 地址：0x109384
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x43d04 独立重导。绝对地址使用载荷坐标，未定型寄存器和栈参数仍需复核。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00109384(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5,
                undefined4 param_6)

{
  bool bVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  int extraout_r1;
  int iVar8;

  puVar2 = _DAT_00043f84;
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = isIRQinterruptsEnabled();
  }
  *_DAT_00043f84 = *_DAT_00043f84 << 1 | uVar4;
  disableIRQinterrupts();
  iVar8 = *_DAT_00043fb0;
  if (iVar8 != 0) {
    func_0x00055404(*(undefined1 *)(iVar8 + 0x14),0x4c);
    (**(code **)(_DAT_00043f88 + extraout_r1 * 4))(iVar8);
    iVar8 = *_DAT_00043fb0;
    *(undefined1 *)(iVar8 + 0x16) = *(undefined1 *)(iVar8 + 0x14);
    *(undefined1 *)(iVar8 + 0x14) = 0;
    *(undefined1 *)(iVar8 + 0x12) = 0;
    *(undefined1 *)(iVar8 + 0x13) = 0;
    *(undefined2 *)(iVar8 + 0x10) = 0;
    *_DAT_00043fb0 = 0;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((*puVar2 & 1) == 1);
  }
  *puVar2 = *puVar2 >> 1;
  iVar8 = _DAT_00043f7c;
  *(undefined1 *)(_DAT_00043f7c + 1) = 0;
  if (*(char *)(_DAT_00043fb4 + 0x18) != '\0') {
    if (param_5 == 0x16) {
      uVar7 = 0xe;
    }
    else {
      uVar7 = 3;
    }
    *(undefined1 *)(_DAT_00043fb8 + 0x12) = uVar7;
  }
  iVar5 = func_0x000560f4(param_1,param_2,param_3,param_4,param_5,param_6);
  if ((*(char *)(iVar8 + 1) == '\0') && (*(char *)(_DAT_00043fb4 + 0x18) != '\0')) {
    FUN_000f819e();
  }
  if ((iVar5 == 0) && (*(char *)(iVar8 + 1) != '\0')) {
    uVar6 = (*(code *)*_DAT_00043f98)(*(undefined4 *)(_DAT_00043f94 + 0x10));
    piVar3 = _DAT_00043fb0;
    *_DAT_00043f90 = uVar6;
    *(char *)((int)piVar3 + 0xf) = (char)param_5;
    *(char *)((int)piVar3 + 0xe) = (char)param_4;
    if ((*(ushort *)(piVar3 + 2) < param_4) || (param_5 < *(ushort *)(piVar3 + 2))) {
      (*(code *)*_DAT_00043fbc)(0,0xe5,1,0x85);
      func_0x000553f8();
    }
    (*(code *)*_DAT_00043fc0)();
    (*(code *)*_DAT_00043fc4)();
    (*(code *)*_DAT_00043fc8)();
    (*(code *)*_DAT_00043fcc)(0,0x1f,0,0,0,(short)piVar3[2],0);
  }
  return iVar5;
}
