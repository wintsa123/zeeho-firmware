// 功能：输出 /proc/net/netfilter/nf_log 单行：协议族未绑定 logger 时打印 NONE，已绑定时按 '%2lld %s (' 格式打印 logger 名称与模块名。
// 名称：seq_show
// 地址：0xc064a304
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 seq_show(int param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  if ((undefined4 *)(&DAT_c082e2c8)[iVar1 + 0x11a] == (undefined4 *)0x0) {
    seq_printf(param_1,"%2lld NONE (",iVar1,param_2[1]);
  }
  else {
    seq_printf(param_1,"%2lld %s (",iVar1,param_2[1],*(undefined4 *)(&DAT_c082e2c8)[iVar1 + 0x11a]);
  }
  if (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 4)) {
    return 0xffffffe4;
  }
  iVar1 = 0;
  do {
    if (*(undefined4 **)(&DAT_c08019a8 + (iVar1 + *param_2 * 2) * 4) == (undefined4 *)0x0) {
LAB_c064a378:
      if (iVar1 == 1) {
        seq_printf(param_1,")\n");
        if (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 4)) {
          return 0xffffffe4;
        }
        return 0;
      }
    }
    else {
      seq_printf(param_1,"%s",**(undefined4 **)(&DAT_c08019a8 + (iVar1 + *param_2 * 2) * 4));
      if (iVar1 != 0) {
        if (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 4)) {
          return 0xffffffe4;
        }
        goto LAB_c064a378;
      }
      if (*(int *)(&DAT_c08019ac + *param_2 * 8) != 0) {
        seq_printf(param_1,&DAT_c076502c);
      }
      if (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 4)) {
        return 0xffffffe4;
      }
    }
    iVar1 = iVar1 + 1;
  } while( true );
}
