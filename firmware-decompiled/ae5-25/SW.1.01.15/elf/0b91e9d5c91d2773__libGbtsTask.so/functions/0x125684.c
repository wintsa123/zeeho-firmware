// 功能：实现 hfp_get_feature：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtBdAddrEq、__stack_chk_fail，使用字符串 "hf stack not start"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：hfp_get_feature
// 地址：0x125684
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hfp_get_feature(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar1 = __stack_chk_guard;
  if (hfAppInstData == 0 || param_1 == 0) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"hf stack not start");
    }
  }
  else {
    iVar6 = 0;
    iVar4 = hfAppInstData + 8;
    iVar5 = hfAppInstData + 0xb18;
    do {
      iVar2 = CsrBtBdAddrEq(iVar4,param_1);
      if (iVar2 != 0) {
        iVar6 = iVar4 + -4;
      }
      iVar4 = iVar4 + 0x3b0;
    } while (iVar4 != iVar5);
    if ((iVar6 != 0) && (*(char *)(iVar6 + 1) == '\x01')) {
      uVar3 = *(undefined4 *)(iVar6 + 0x24);
      goto LAB_001256d6;
    }
  }
  uVar3 = 0;
LAB_001256d6:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
