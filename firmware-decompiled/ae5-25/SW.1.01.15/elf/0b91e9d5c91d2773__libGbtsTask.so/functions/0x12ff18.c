// 功能：实现 plc_fillin：处理相关业务逻辑；调用 dofe、ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "plc_fillin: error len=%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：plc_fillin
// 地址：0x12ff18
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void plc_fillin(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  if (param_2 == gFrameLen) {
    dofe();
    uVar3 = 0;
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"plc_fillin: error len=%d",param_2);
    }
    uVar3 = 0xffffffff;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
