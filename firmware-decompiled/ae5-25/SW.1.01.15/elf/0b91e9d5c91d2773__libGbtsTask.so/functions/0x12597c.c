// 功能：实现 hfp_get_hf_status：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtBdAddrEq、__stack_chk_fail，使用字符串 "hfp_get_hf_status addr is null"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：hfp_get_hf_status
// 地址：0x12597c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hfp_get_hf_status(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar1 = __stack_chk_guard;
  iVar6 = hfAppInstData;
  if (param_1 == 0) {
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
      __android_log_print(6,&DAT_002fd634,"hfp_get_hf_status addr is null");
      uVar3 = 1;
      goto LAB_001259be;
    }
  }
  else {
    iVar5 = hfAppInstData + 8;
    iVar4 = 0;
    if (hfAppInstData == 0) {
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
        __android_log_print(6,&DAT_002fd634,"stack not start");
      }
    }
    else {
      do {
        iVar2 = CsrBtBdAddrEq(iVar5,param_1);
        if (iVar2 != 0) {
          iVar5 = iVar6 + iVar4 * 0x3b0;
          if (*(char *)(iVar5 + 5) != '\0') {
            iVar2 = ap_is_log_enable();
            if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
              __android_log_print(4,&DAT_002fd634,
                                  "call_status:%d,callsetup_status:%d,callhold_status:%d",
                                  *(undefined4 *)(iVar5 + 0x10c),*(undefined4 *)(iVar5 + 0x114),
                                  *(undefined4 *)(iVar5 + 0x11c));
            }
            iVar6 = iVar6 + iVar4 * 0x3b0;
            if (*(int *)(iVar6 + 0x10c) == 1) {
              uVar3 = 6;
            }
            else {
              iVar6 = *(int *)(iVar6 + 0x114);
              if (iVar6 - 2U < 2) {
                uVar3 = 4;
              }
              else if (iVar6 == 1) {
                uVar3 = 5;
              }
              else {
                uVar3 = 3;
              }
            }
            goto LAB_001259be;
          }
          break;
        }
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + 0x3b0;
      } while (iVar4 != 3);
    }
  }
  uVar3 = 1;
LAB_001259be:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
