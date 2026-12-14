// 功能：实现 print_hex：输出日志或调试信息；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、memset，使用字符串 "print hex prefix is null"，并访问全局量 LAB_000dff8c，根据条件分支处理。
// 名称：print_hex
// 地址：0x1407f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void print_hex(char *param_1,byte *param_2,int param_3)

{
  int iVar1;
  void *__s;
  char *param0;
  int iVar2;
  int iVar3;
  char *pcVar4;
  byte *pbVar6;
  byte *pbVar5;
  size_t __n;

  iVar1 = __stack_chk_guard;
  if (param_2 == (byte *)0x0) {
    iVar2 = ap_is_log_enable();
    pcVar4 = (char *)0x0;
    if ((iVar2 != 0) && (pcVar4 = (char *)get_log_level(), 0 < (int)pcVar4)) {
      if (iVar1 == __stack_chk_guard) {
        pcVar4 = "print hex prefix is null";
LAB_000dff8c:
        __android_log_print(6,&DAT_002fd634,pcVar4);
        return;
      }
      goto LAB_00140884;
    }
  }
  else {
    __n = param_3 * 3 + 100;
    __s = (void *)CsrPmemAlloc(__n);
    param0 = memset(__s,0,__n);
    if (param0 != (char *)0x0) {
      pcVar4 = param0;
      if (param_3 != 0) {
        iVar2 = sprintf(param0,"%s",param_1);
        if (0 < param_3) {
          pbVar6 = param_2;
          do {
            pbVar5 = pbVar6 + 1;
            iVar3 = sprintf(param0 + iVar2,"%02X ",(uint)*pbVar6);
            iVar2 = iVar2 + iVar3;
            pbVar6 = pbVar5;
          } while (pbVar5 != param_2 + param_3);
        }
        iVar2 = ap_is_log_enable();
        pcVar4 = (char *)0x0;
        if ((iVar2 != 0) && (pcVar4 = (char *)get_log_level(), 1 < (int)pcVar4)) {
          pcVar4 = (char *)__android_log_print(4,&DAT_002fd634,"%s",param0);
        }
      }
      if (iVar1 == __stack_chk_guard) {
        CsrPmemFree();
        return;
      }
      goto LAB_00140884;
    }
    iVar2 = ap_is_log_enable();
    pcVar4 = (char *)0x0;
    if ((iVar2 != 0) && (pcVar4 = (char *)get_log_level(), 0 < (int)pcVar4)) {
      if (iVar1 == __stack_chk_guard) {
        pcVar4 = "print_hex malloc err";
        goto LAB_000dff8c;
      }
      goto LAB_00140884;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_00140884:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pcVar4);
}
