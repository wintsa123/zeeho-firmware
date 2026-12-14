// 功能：实现 hfp_get_battchg：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtBdAddrEq、__stack_chk_fail，使用字符串 "hf stack not start"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：hfp_get_battchg
// 地址：0x125724
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hfp_get_battchg(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar1 = __stack_chk_guard;
  if (hfAppInstData == 0 || param_1 == 0) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"hf stack not start");
      uVar2 = 0;
      goto LAB_0012577a;
    }
  }
  else {
    iVar6 = 0;
    iVar4 = hfAppInstData + 8;
    iVar5 = hfAppInstData + 0xb18;
    do {
      iVar3 = CsrBtBdAddrEq(iVar4,param_1);
      if (iVar3 != 0) {
        iVar6 = iVar4 + -4;
      }
      iVar4 = iVar4 + 0x3b0;
    } while (iVar4 != iVar5);
    if (*(char *)(iVar6 + 1) == '\x01') {
      uVar2 = *(undefined1 *)(iVar6 + 0x120);
      goto LAB_0012577a;
    }
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"hfp_get_signal fail");
    }
  }
  uVar2 = 0;
LAB_0012577a:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
