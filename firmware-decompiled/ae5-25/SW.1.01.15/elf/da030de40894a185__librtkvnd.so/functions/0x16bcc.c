// 功能：功能未能确认；可见对 vsnprintf、memcpy 的调用。
// 名称：bw_debug
// 地址：0x16bcc
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

undefined4 bw_debug(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uStack_1030;
  char acStack_102c [4104];
  undefined4 uStack_8;
  undefined4 uStack_4;

  if (DAT_0004053c < 0) {
    DAT_0004053c = 0;
    return 0;
  }
  if (DAT_0004053c == 0) {
    return 0;
  }
  uStack_1030 = &uStack_8;
  uStack_8 = param_3;
  uStack_4 = param_4;
  uVar1 = vsnprintf(acStack_102c,0x1000,param_2,uStack_1030);
  uVar1 = uVar1 & 0xffff;
  if (2 < uVar1) {
    if ((acStack_102c[0] == '\r') && (acStack_102c[1] == '\n')) {
      uVar1 = uVar1 - 2 & 0xffff;
      memcpy(acStack_102c,acStack_102c + 2,uVar1);
      if (uVar1 < 3) goto LAB_00016c18;
    }
    if ((acStack_102c[uVar1 - 2] == '\r') && (acStack_102c[uVar1 - 1] == '\n')) {
      uVar1 = uVar1 - 2 & 0xffff;
    }
  }
LAB_00016c18:
  acStack_102c[uVar1] = '\0';
  fprintf(stdout,"%s%s\n","blueware\t:",acStack_102c);
  return 0;
}
