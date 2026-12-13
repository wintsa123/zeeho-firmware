// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：do_group_exit
// 地址：0xc0420e20
// 组件：Linux
// 反编译器：Ghidra 12.2

void do_group_exit(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_88 [128];

  iVar2 = *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc);
  iVar3 = *(int *)(iVar2 + 0x338);
  if (param_1 << 0x18 < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0420e68);
    (*pcVar1)();
  }
  if ((*(int *)(iVar3 + 0x40) << 0x1d < 0) || (*(int *)(iVar3 + 0x38) != 0)) {
    param_1 = *(int *)(iVar3 + 0x30);
  }
  else if (iVar2 + 0x240 != *(int *)(iVar2 + 0x240)) {
    disableIRQinterrupts();
    if ((*(int *)(iVar3 + 0x40) << 0x1d < 0) || (*(int *)(iVar3 + 0x38) != 0)) {
      param_1 = *(int *)(iVar3 + 0x30);
    }
    else {
      *(int *)(iVar3 + 0x30) = param_1;
      *(undefined4 *)(iVar3 + 0x40) = 4;
      zap_other_threads(*(undefined4 *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc));
    }
    enableIRQinterrupts();
  }
                    /* WARNING: Subroutine does not return */
  do_exit(param_1);
}
