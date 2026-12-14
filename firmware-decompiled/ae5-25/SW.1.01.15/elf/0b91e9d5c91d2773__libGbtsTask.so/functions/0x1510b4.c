// 功能：实现 CsrBtPacFreeDownstreamMessageContents：输出日志或调试信息；调用 CsrPmemFree、ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "free ucs2name"，并访问全局量 DAT_002fd634，按多分支选择处理路径。
// 名称：CsrBtPacFreeDownstreamMessageContents
// 地址：0x1510b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPacFreeDownstreamMessageContents(int param_1,undefined2 *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0x122) {
    switch(*param_2) {
    case 1:
    case 7:
      CsrPmemFree(*(undefined4 *)(param_2 + 2));
      *(undefined4 *)(param_2 + 2) = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 6));
      *(undefined4 *)(param_2 + 6) = 0;
      break;
    case 2:
    case 4:
      CsrPmemFree(*(undefined4 *)(param_2 + 2));
      *(undefined4 *)(param_2 + 2) = 0;
      break;
    case 9:
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        __android_log_print(6,&DAT_002fd634,"free ucs2name");
      }
      CsrPmemFree(*(undefined4 *)(param_2 + 2));
      *(undefined4 *)(param_2 + 2) = 0;
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        if (iVar1 == __stack_chk_guard) {
          __android_log_print(6,&DAT_002fd634,"ucs2name NULL");
          return;
        }
        goto LAB_00151184;
      }
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_00151184:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
