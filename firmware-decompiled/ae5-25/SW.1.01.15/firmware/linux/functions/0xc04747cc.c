// 功能：功能未能确认；可见对 disableIRQinterrupts、seq_printf 的调用。
// 名称：extfrag_show
// 地址：0xc04747cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 extfrag_show(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar7 = param_2;
  do {
    if (*(int *)(iVar7 + 0x30) != 0) {
      disableIRQinterrupts();
      uVar6 = 0;
      seq_printf(param_1,"Node %d, zone %8s ",*(undefined4 *)(param_2 + 0x5ec),
                 *(undefined4 *)(iVar7 + 0x34));
      do {
        uVar9 = -uVar6;
        bVar5 = false;
        iVar2 = 0;
        iStack_34 = 0;
        iStack_30 = 0;
        uVar4 = 0;
        iStack_2c = 0;
        iVar8 = iVar7;
        do {
          iVar3 = *(int *)(iVar8 + 0x70);
          bVar10 = uVar6 <= uVar4;
          iVar8 = iVar8 + 0x34;
          iStack_30 = iStack_30 + iVar3;
          if (bVar10) {
            bVar5 = true;
          }
          uVar1 = uVar4 & 0xff;
          uVar4 = uVar4 + 1;
          if (bVar10) {
            iVar2 = iVar2 + (iVar3 << (uVar9 & 0xff));
          }
          iStack_34 = iStack_34 + (iVar3 << uVar1);
          uVar9 = uVar9 + 1;
        } while (uVar4 != 0xb);
        if (bVar5) {
          iStack_2c = iVar2;
        }
        iVar8 = __fragmentation_index(uVar6,&iStack_34);
        uVar6 = uVar6 + 1;
        seq_printf(param_1,"%d.%03d ",iVar8 / 1000,iVar8 % 1000);
      } while (uVar6 != 0xb);
      seq_putc(param_1,10);
    }
    iVar7 = iVar7 + 0x2e0;
  } while (iVar7 - param_2 < 0x2e1);
  return 0;
}
