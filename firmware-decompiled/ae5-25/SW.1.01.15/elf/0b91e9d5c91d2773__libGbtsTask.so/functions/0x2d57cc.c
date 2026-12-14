// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrCmnListSearch、__stack_chk_fail，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_002d57cc
// 地址：0x2d57cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002d57cc(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_28;
  int local_24;

  local_24 = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"%s","csrBtGattFindFreeConnId");
  }
  local_28 = *param_2;
  uVar2 = 1;
  if (local_28 == 0) {
    iVar1 = 1;
    do {
      local_28 = iVar1 << 0x14;
      iVar3 = CsrCmnListSearch(param_1 + 0x40,CsrBtGattConnInstFindBtconnIdFromIdMask,&local_28);
      if (iVar3 == 0) {
        uVar2 = 1;
        *param_2 = local_28;
        goto LAB_002d5824;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x1000);
    uVar2 = 0;
  }
LAB_002d5824:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
