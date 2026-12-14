// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrGeneralExceptionWithInfo、CsrPmemFree、__stack_chk_fail、CsrBtCmFreeUpstreamMessageContents，使用字符串 "Unknown SPP prim or undefined state"，并访问全局量 DAT_00314290，按多分支选择处理路径。
// 名称：FUN_0017f8c0
// 地址：0x17f8c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0017f8c0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  if (param_4 == 0x10b) {
    CsrGeneralExceptionWithInfo
              (&DAT_00314290,param_1,param_3,"Unknown SPP prim or undefined state",
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/spp/code/csr_bt_spp_main.c"
               ,0x219);
    iVar2 = __stack_chk_guard;
    if (iVar1 == __stack_chk_guard) {
      puVar3 = (undefined2 *)*param_2;
      switch(*puVar3) {
      case 1:
      case 4:
        CsrPmemFree(*(undefined4 *)(puVar3 + 4));
        *(undefined4 *)(puVar3 + 4) = 0;
        break;
      case 10:
      case 0x16:
        CsrPmemFree(*(undefined4 *)(puVar3 + 2));
        *(undefined4 *)(puVar3 + 2) = 0;
        break;
      case 0x11:
        CsrPmemFree(*(undefined4 *)(puVar3 + 6));
        *(undefined4 *)(puVar3 + 6) = 0;
      }
      if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
  else {
    if (param_4 == 0x60c) {
      CsrGeneralExceptionWithInfo
                (&DAT_00314290,param_1,param_3,"Unknown AM prim or no callback active",
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/spp/code/csr_bt_spp_main.c"
                 ,0x22b);
    }
    else {
      if (param_4 == 0x104) {
        CsrGeneralExceptionWithInfo
                  (&DAT_00314290,param_1,param_3,"Unknown CM prim or undefined state",
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/spp/code/csr_bt_spp_main.c"
                   ,0x222);
        if (iVar1 == __stack_chk_guard) {
          CsrBtCmFreeUpstreamMessageContents(0x104,*param_2);
          return;
        }
        goto LAB_0017f990;
      }
      CsrGeneralExceptionWithInfo
                (&DAT_00314290,param_1,0xff,"Unknown primitive type received in main",
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/spp/code/csr_bt_spp_main.c"
                 ,0x235);
    }
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
LAB_0017f990:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
