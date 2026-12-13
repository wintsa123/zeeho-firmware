// 功能：功能未能确认；可见对 vsnprintf、printk 的调用。
// 名称：nf_log_buf_add
// 地址：0xc064a240
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nf_log_buf_add(uint *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uVar2 = *param_1;
  uStack_8 = param_3;
  uStack_4 = param_4;
  if (uVar2 < 0x3fb) {
    iVar1 = vsnprintf((char *)((int)param_1 + uVar2 + 4),0x3fb - uVar2,param_2,&uStack_8);
    if (iVar1 + *param_1 < 0x3fb) {
      *param_1 = iVar1 + *param_1;
      return 0;
    }
  }
  *param_1 = 0x3fb;
  if (DAT_c0801a10 == '\0') {
    DAT_c0801a10 = '\x01';
    printk(&DAT_c0785c74);
  }
  return 0xffffffff;
}
