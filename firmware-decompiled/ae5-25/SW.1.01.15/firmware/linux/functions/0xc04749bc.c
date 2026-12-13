// 功能：功能未能确认；可见对 disableIRQinterrupts、seq_printf 的调用。
// 名称：unusable_show
// 地址：0xc04749bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 unusable_show(undefined4 param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int extraout_r2;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  undefined4 uStack_38;

  if (*(int *)(param_2 + 0x5ec) != 0) {
    return 0;
  }
  iVar9 = param_2;
  do {
    if (*(int *)(iVar9 + 0x30) != 0) {
      disableIRQinterrupts();
      seq_printf(param_1,"Node %d, zone %8s ",*(undefined4 *)(param_2 + 0x5ec),
                 *(undefined4 *)(iVar9 + 0x34));
      uVar8 = 0;
      do {
        iVar4 = 0;
        uVar10 = -uVar8;
        iVar7 = 0;
        uVar6 = 0;
        iVar5 = iVar9;
        do {
          piVar1 = (int *)(iVar5 + 0x70);
          bVar11 = uVar8 <= uVar6;
          iVar5 = iVar5 + 0x34;
          uVar2 = uVar6 & 0xff;
          uVar6 = uVar6 + 1;
          if (bVar11) {
            iVar4 = iVar4 + (*piVar1 << (uVar10 & 0xff));
          }
          iVar7 = iVar7 + (*piVar1 << uVar2);
          uVar10 = uVar10 + 1;
        } while (uVar6 != 0xb);
        if (iVar7 == 0) {
          iVar5 = 1;
          iVar4 = 0;
        }
        else {
          lVar3 = (ulonglong)(uint)(iVar7 - (iVar4 << (uVar8 & 0xff))) * 1000;
          iVar5 = (int)((ulonglong)lVar3 >> 0x20);
          uStack_38 = (undefined4)lVar3;
          if (iVar5 == 0) {
            iVar4 = __udivsi3(uStack_38,iVar7);
          }
          else {
            __do_div64(uStack_38,iVar5);
            iVar4 = extraout_r2;
          }
          iVar5 = iVar4 / 1000;
          iVar4 = iVar4 % 1000;
        }
        uVar8 = uVar8 + 1;
        seq_printf(param_1,"%d.%03d ",iVar5,iVar4);
      } while (uVar8 != 0xb);
      seq_putc(param_1,10);
    }
    iVar9 = iVar9 + 0x2e0;
  } while (iVar9 - param_2 < 0x2e1);
  return 0;
}
