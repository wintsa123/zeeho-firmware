// 功能：功能未能确认；可见对 sscanf、printk 的调用。
// 名称：trb_dump_set
// 地址：0xc05f4652
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 trb_dump_set(char *param_1)

{
  char *pcVar1;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;

  iStack_c = sscanf(param_1,"%d %d %d",&iStack_10,&iStack_14,&iStack_18);
  if (iStack_c < 1) {
    printk("input error!\n");
  }
  else {
    if (iStack_10 == 0) {
      pcVar1 = "aes";
    }
    else {
      pcVar1 = "hash";
    }
    printk("dump trb: type(%s), offset(%d), number(%d)\n",pcVar1,iStack_14,iStack_18);
    _DAT_c084b020 = iStack_10;
    _DAT_c084b024 = iStack_14;
    DAT_c082c584 = iStack_18;
  }
  return 0;
}
