// 功能：实现 av_has_other_connection：检查条件或比较数据并返回判断结果；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtBdAddrEq、__stack_chk_fail，使用字符串 "%s,av stack not start"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：av_has_other_connection
// 地址：0x11d600
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void av_has_other_connection(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar1 = __stack_chk_guard;
  iVar5 = Av2Instance + 0x110;
  iVar6 = Av2Instance + 0x128;
  iVar4 = Av2Instance;
  if (Av2Instance == 0) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"%s,av stack not start","av_has_other_connection");
      uVar2 = 0;
      goto LAB_0011d634;
    }
  }
  else {
    do {
      if ((*(char *)(iVar4 + 0x25) != '\0') && (iVar3 = CsrBtBdAddrEq(param_1,iVar5), iVar3 == 0)) {
        uVar2 = 1;
        goto LAB_0011d634;
      }
      iVar5 = iVar5 + 8;
      iVar4 = iVar4 + 0x30;
    } while (iVar5 != iVar6);
  }
  uVar2 = 0;
LAB_0011d634:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
