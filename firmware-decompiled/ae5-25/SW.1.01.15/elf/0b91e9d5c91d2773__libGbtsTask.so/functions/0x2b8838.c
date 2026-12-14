// 功能：实现 profile_driver_set_pcm_routing：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：profile_driver_set_pcm_routing
// 地址：0x2b8838
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void profile_driver_set_pcm_routing(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s","profile_driver_set_pcm_routing");
  }
  if (handle_driver_set_pcm_routing == (code *)0x0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 1)) {
      if (iVar1 == __stack_chk_guard) {
        return;
      }
    }
    else if (iVar1 == __stack_chk_guard) {
      __android_log_print(6,&DAT_002fd634,"driver_set_pcm_routing is null");
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
                    /* WARNING: Could not recover jumptable at 0x002b8868. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*handle_driver_set_pcm_routing)(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
