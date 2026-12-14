// 功能：实现 print_str：输出日志或调试信息；调用 memcpy、ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：print_str
// 地址：0x141324
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void print_str(int param_1,void *param_2,size_t param_3)

{
  undefined1 *__dest;
  int iVar1;
  int iVar2;
  undefined4 auStack_28 [2];
  undefined1 auStack_20 [4];
  int local_1c;

  iVar2 = -(param_3 + 8 & 0xfffffff8);
  __dest = auStack_20 + iVar2;
  local_1c = __stack_chk_guard;
  memcpy(__dest,param_2,param_3);
  __dest[param_3] = 0;
  if (param_1 == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s",__dest);
    }
  }
  else {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      *(undefined1 **)((int)auStack_28 + iVar2) = __dest;
      __android_log_print(4,&DAT_002fd634,"%s:%s",param_1);
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
