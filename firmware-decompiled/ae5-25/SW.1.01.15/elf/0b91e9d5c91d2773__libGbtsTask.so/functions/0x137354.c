// 功能：实现 printf_hexdump：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "%02X"，并访问全局量 LAB_001373a2，根据条件分支处理。
// 名称：printf_hexdump
// 地址：0x137354
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void printf_hexdump(undefined1 *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;

  iVar2 = __stack_chk_guard;
  if (0 < param_2) {
    puVar4 = param_1 + param_2;
    do {
      while ((iVar3 = ap_is_log_enable(), iVar3 == 0 || (iVar3 = get_log_level(), iVar3 < 2))) {
        param_1 = param_1 + 1;
        if (param_1 == puVar4) goto LAB_001373a2;
      }
      uVar1 = *param_1;
      param_1 = param_1 + 1;
      __android_log_print(4,&DAT_002fd634,"%02X ",uVar1);
    } while (param_1 != puVar4);
LAB_001373a2:
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      if (iVar2 == __stack_chk_guard) {
        __android_log_print(4,&DAT_002fd634,"\n");
        return;
      }
      goto LAB_001373da;
    }
  }
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_001373da:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
