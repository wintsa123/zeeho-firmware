// 功能：实现 gap_set_local_address：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "gocgap"，并访问全局量 LAB_00133d56，根据条件分支处理。
// 名称：gap_set_local_address
// 地址：0x133ccc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gap_set_local_address(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = gapAppInstData;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"gocgap","%s","gap_set_local_address");
  }
  if (iVar3 == 0) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      if (iVar1 == __stack_chk_guard) {
        __android_log_print(6,"gocgap","%s stack not start","gap_set_local_address");
        return;
      }
      goto LAB_00133d56;
    }
  }
  else {
    *(undefined4 *)(iVar3 + 0x98) = param_1;
    *(undefined4 *)(iVar3 + 0x9c) = param_2;
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_00133d56:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
