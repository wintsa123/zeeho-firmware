// 功能：功能未能确认；串口的生成输出路径（uart_proc_show），调用 seq_printf、mutex_lock、seq_puts。
// 名称：uart_proc_show
// 地址：0xc056517c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 uart_proc_show(int param_1)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  size_t sVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  char *pcVar14;
  char *pcStack_50;
  char *pcStack_4c;
  char cStack_48;
  undefined1 uStack_47;

  iVar11 = *(int *)(*(int *)(param_1 + 0x48) + 0x70);
  seq_printf(param_1,"serinfo:1.0 driver%s%s revision:%s\n",&DAT_c07556d8,&DAT_c07556d8,
             &DAT_c07556d8);
  if (0 < *(int *)(iVar11 + 0x14)) {
    iVar10 = 0;
    iVar13 = 0;
    pcStack_4c = "port:";
    pcStack_50 = "mmio:0x";
    do {
      iVar9 = *(int *)(iVar11 + 0x1c) + iVar10;
      mutex_lock(iVar9 + 0x7c);
      iVar8 = *(int *)(iVar9 + 0xc4);
      if (iVar8 != 0) {
        bVar1 = *(byte *)(iVar8 + 0x4e);
        uVar12 = *(undefined4 *)(iVar8 + 0xb4);
        pcVar7 = *(code **)(*(int *)(iVar8 + 0xac) + 0x44);
        if ((pcVar7 == (code *)0x0) || (pcVar2 = (char *)(*pcVar7)(iVar8), pcVar2 == (char *)0x0)) {
          pcVar2 = "unknown";
          if (1 < bVar1) goto LAB_c0565212;
LAB_c0565346:
          pcVar14 = pcStack_4c;
        }
        else {
          if (bVar1 < 2) goto LAB_c0565346;
LAB_c0565212:
          pcVar14 = pcStack_50;
        }
        seq_printf(param_1,"%d: uart:%s %s%08llX irq:%d",uVar12,pcVar2,pcVar14);
        if ((*(int *)(iVar8 + 0xa8) != 0) && (iVar3 = capable(0x15), iVar3 != 0)) {
          iVar3 = *(int *)(iVar9 + 0xa8);
          if (iVar3 != 0) {
            iVar4 = *(int *)(iVar9 + 0xc4);
            if ((iVar4 != 0) &&
               (pcVar7 = *(code **)(*(int *)(iVar4 + 0xac) + 0x40), pcVar7 != (code *)0x0)) {
              (*pcVar7)(iVar4,0);
            }
            *(undefined4 *)(iVar9 + 0xa8) = 0;
          }
          disableIRQinterrupts();
          uVar5 = (**(code **)(*(int *)(iVar8 + 0xac) + 8))(iVar8);
          enableIRQinterrupts();
          if ((iVar3 != 0) && (iVar3 != *(int *)(iVar9 + 0xa8))) {
            if ((*(int *)(iVar9 + 0xc4) != 0) &&
               (pcVar7 = *(code **)(*(int *)(*(int *)(iVar9 + 0xc4) + 0xac) + 0x40),
               pcVar7 != (code *)0x0)) {
              (*pcVar7)();
            }
            *(int *)(iVar9 + 0xa8) = iVar3;
          }
          seq_printf(param_1," tx:%d rx:%d",*(undefined4 *)(iVar8 + 0x70),
                     *(undefined4 *)(iVar8 + 0x6c));
          if (*(int *)(iVar8 + 0x74) == 0) {
            if (*(int *)(iVar8 + 0x7c) == 0) goto LAB_c05652b8;
LAB_c0565416:
            seq_printf(param_1," pe:%d");
            iVar3 = *(int *)(iVar8 + 0x80);
          }
          else {
            seq_printf(param_1," fe:%d");
            if (*(int *)(iVar8 + 0x7c) != 0) goto LAB_c0565416;
LAB_c05652b8:
            iVar3 = *(int *)(iVar8 + 0x80);
          }
          if (iVar3 != 0) {
            seq_printf(param_1," brk:%d");
          }
          if (*(int *)(iVar8 + 0x78) != 0) {
            seq_printf(param_1," oe:%d");
          }
          cStack_48 = '\0';
          uStack_47 = 0;
          if (*(int *)(iVar8 + 0xa0) << 0x1d < 0) {
            sVar6 = strlen(&cStack_48);
            strncat(&cStack_48,"|RTS",0x1e - sVar6);
          }
          if ((uVar5 & 0x20) != 0) {
            sVar6 = strlen(&cStack_48);
            strncat(&cStack_48,"|CTS",0x1e - sVar6);
          }
          if (*(int *)(iVar8 + 0xa0) << 0x1e < 0) {
            sVar6 = strlen(&cStack_48);
            strncat(&cStack_48,"|DTR",0x1e - sVar6);
          }
          if ((uVar5 & 0x100) != 0) {
            sVar6 = strlen(&cStack_48);
            strncat(&cStack_48,"|DSR",0x1e - sVar6);
          }
          if ((uVar5 & 0x40) != 0) {
            sVar6 = strlen(&cStack_48);
            strncat(&cStack_48,"|CD",0x1e - sVar6);
          }
          if ((uVar5 & 0x80) != 0) {
            sVar6 = strlen(&cStack_48);
            strncat(&cStack_48,"|RI",0x1e - sVar6);
          }
          if (cStack_48 != '\0') {
            cStack_48 = ' ';
          }
          seq_puts(param_1,&cStack_48);
        }
        seq_putc(param_1,10);
      }
      iVar13 = iVar13 + 1;
      mutex_unlock(iVar9 + 0x7c);
      iVar10 = iVar10 + 200;
    } while (iVar13 < *(int *)(iVar11 + 0x14));
  }
  return 0;
}
