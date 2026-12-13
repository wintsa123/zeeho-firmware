// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000886bc
// 地址：0x886bc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x000888b6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00088774) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000886bc(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r3;
  uint uVar3;
  uint uVar4;
  undefined4 extraout_r12;
  undefined4 in_cr12;

  uVar3 = 0;
  iVar1 = func_0xfffdda7e();
  if (iVar1 == 0) {
    FUN_0001c9b2((uint)DAT_84002060 << 1);
  }
  _DAT_7f002698 = _DAT_60002024;
  DAT_7f00269c = DAT_60002028;
  uVar4 = 0;
  do {
    iVar1 = FUN_00019006((&DAT_7f002698)[uVar4]);
    uVar4 = uVar4 + 1;
    uVar3 = uVar3 + iVar1;
  } while (uVar4 < 5);
  if ((((int)((uint)DAT_44000117 << 0x1d) < 0) && (-1 < (int)((uint)_DAT_e000204a << 0x15))) &&
     (uVar3 != DAT_dc00208d)) {
    uVar2 = func_0x0001cd86(0);
    coprocessor_moveto2(8,0xc,uVar2,extraout_r12,in_cr12);
    DAT_000001cc = 0xe6;
    DAT_0000005a = 0x4a;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = *(int *)(extraout_r3 + 0x50);
  *(undefined4 *)(iVar1 + 0x3c) = 0x60002040;
  if (((sRam00000000 != 0xfff) && (SUB_00000040 == '\x01')) && (_SUB_00000030 != 0)) {
    uVar2 = FUN_0001a0a4();
    FUN_000459e6(_SUB_00000030,0);
    iVar1 = FUN_00045608(_SUB_00000030,iVar1,0);
    if (iVar1 == 0) {
      FUN_0001a15c(uVar2);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
