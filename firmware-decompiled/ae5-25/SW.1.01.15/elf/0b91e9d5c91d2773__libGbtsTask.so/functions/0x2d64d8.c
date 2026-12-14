// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ap_is_log_enable、get_log_level、__android_log_print、FUN_002d5684、FUN_002d57cc，使用字符串 "%s gattid:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_002d64d8
// 地址：0x2d64d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002d64d8(int param_1,int param_2,undefined4 param_3,undefined2 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  *param_4 = 0;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s gattid:%d","csrBtGattCommonConnCheck",
                        *(undefined4 *)(*(int *)(param_1 + 4) + 8));
  }
  iVar2 = FUN_002d5684(param_1,param_3);
  if (iVar2 == 0) {
    iVar2 = FUN_002d57cc(param_1,param_2 + 0x20);
    if (iVar2 == 0) {
      uVar3 = 9;
      *param_4 = 4;
    }
    else {
      uVar3 = 0x3fff;
    }
  }
  else {
    uVar3 = 9;
    *param_4 = 8;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
