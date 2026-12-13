// 功能：处理 fiq_as_nmi。
// 名称：handle_fiq_as_nmi
// 地址：0xc0409104
// 组件：Linux
// 反编译器：Ghidra 12.2

void handle_fiq_as_nmi(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uStack_10;

  uVar2 = DAT_c081cf74;
  DAT_c081cf74 = param_1;
  uStack_10 = param_4;
  printk_nmi_enter();
  uVar3 = (uint)&uStack_10 & 0xffffe000;
  if ((*(int *)(uVar3 + 4) << 0xb < 0) ||
     (*(int *)(uVar3 + 4) = *(int *)(uVar3 + 4) + 0x110000, -1 < *(int *)(uVar3 + 4) << 0xb)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0409144);
    (*pcVar1)();
  }
  *(int *)(uVar3 + 4) = *(int *)(uVar3 + 4) + -0x110000;
  printk_nmi_exit();
  DAT_c081cf74 = uVar2;
  return;
}
