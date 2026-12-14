// 功能：实现 print_sdpTagList：输出日志或调试信息；调用 ap_is_log_enable、get_log_level、__android_log_print、print_hex、__stack_chk_fail，使用字符串 "------->sdp print<--------"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：print_sdpTagList
// 地址：0x1905e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void print_sdpTagList(undefined4 *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"------->sdp print<--------");
  }
  for (; param_1 != (undefined4 *)0x0; param_1 = (undefined4 *)param_1[2]) {
    print_hex(&DAT_003153b0,*param_1,*(undefined2 *)(param_1 + 1));
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
