// 功能：功能未能确认；可见对 coprocessor_movefromRt、coprocessor_moveto 的调用。
// 名称：__und_usr
// 地址：0xc0410620
// 组件：Linux
// 反编译器：Ghidra 12.2

void __und_usr(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  ushort *puStack_c;
  uint uStack_8;
  undefined4 uStack_4;

  iVar7 = coprocessor_movefromRt(0xf,0,0,in_cr1,in_cr0);
  uStack_48 = *param_1;
  puVar2 = (ushort *)param_1[1];
  uVar3 = param_1[2];
  uStack_4 = 0xffffffff;
  if (DAT_c0804fe4 != iVar7) {
    coprocessor_moveto(0xf,0,0,DAT_c0804fe4,in_cr1,in_cr0);
  }
  uStack_44 = param_2;
  uStack_40 = param_3;
  uStack_3c = param_4;
  puStack_c = puVar2;
  uStack_8 = uVar3;
  context_tracking_user_exit
            (&puStack_c,
             (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b);
  enableIRQinterrupts();
  if ((uVar3 & 0x20) == 0) {
    call_fpe(*(undefined4 *)(puVar2 + -2));
    return;
  }
  uVar1 = puVar2[-1];
  if (uVar1 < 0xe800) {
    __und_fault(&uStack_48,2);
    return;
  }
  puStack_c = puVar2 + 1;
  uVar3 = (uint)&uStack_48 & 0xffffe000;
  puVar5 = (uint *)&UNK_c0410798;
  do {
    puVar6 = puVar5 + 1;
    uVar4 = *puVar5;
    puVar5 = puVar5 + 2;
    if (uVar4 == 0) {
      if ((uVar1 & 0x800) == 0 || (uVar1 & 0x400) == 0) {
        return;
      }
      uVar4 = (*puVar2 & 0xf00) >> 8;
      *(undefined1 *)(uVar3 + 0x4c + uVar4) = 1;
      switch(uVar4) {
      case 0:
        return;
      case 1:
        do_fpe();
        return;
      case 2:
        do_fpe();
        return;
      case 3:
        return;
      case 4:
        return;
      case 5:
        return;
      case 6:
        return;
      case 7:
        return;
      case 8:
        return;
      case 9:
        return;
      case 10:
        do_vfp();
        return;
      case 0xb:
        do_vfp();
        return;
      case 0xc:
        return;
      case 0xd:
        return;
      case 0xe:
        return;
      case 0xf:
        return;
      }
    }
  } while ((CONCAT22(uVar1,*puVar2) & uVar4) != *puVar6);
  *(undefined1 *)(uVar3 + 0x56) = 1;
  *(undefined1 *)(uVar3 + 0x57) = 1;
  do_vfp();
  return;
}
