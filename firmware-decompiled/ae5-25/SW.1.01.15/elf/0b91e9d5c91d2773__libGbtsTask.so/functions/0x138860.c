// 功能：实现 pbap_set_filter：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "pbap_set_filter"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：pbap_set_filter
// 地址：0x138860
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void pbap_set_filter(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar2 = __stack_chk_guard;
  iVar1 = pbapAppInstData;
  pbap_filter._0_4_ = *param_1;
  pbap_filter._4_4_ = param_1[1];
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"pbap_set_filter");
  }
  if (iVar1 != 0) {
    uVar4 = param_1[1];
    *(undefined4 *)(iVar1 + 0x30) = *param_1;
    *(undefined4 *)(iVar1 + 0x34) = uVar4;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1 != 0);
  }
  return;
}
