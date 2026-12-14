// 功能：实现 ap_command_socket_thread_start：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，操作全局量 DAT_0047a7a4、LAB_000f0280，根据条件分支处理，包含循环遍历。
// 名称：ap_command_socket_thread_start
// 地址：0xf0248
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ap_command_socket_thread_start(void)

{
  undefined1 *puVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;

  iVar2 = __stack_chk_guard;
  if (0 < DAT_0047a7a4) {
    iVar4 = 0;
    puVar1 = arry_app_callback;
    pcVar3 = (code *)arry_app_callback._4_4_;
    while (pcVar3 != (code *)0x0) {
      (*pcVar3)();
      iVar4 = iVar4 + 1;
      if (DAT_0047a7a4 <= iVar4) goto LAB_000f0280;
      pcVar3 = *(code **)(puVar1 + 0x1d8);
      puVar1 = puVar1 + 0x1d4;
    }
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      if (iVar2 == __stack_chk_guard) {
        __android_log_print(6,&DAT_002fd634,0x2fef10,0x2fe364);
        return;
      }
      goto LAB_000f02be;
    }
  }
LAB_000f0280:
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_000f02be:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
