// 功能：实现 aosp_socket_on_spp_disconnected：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、aosp_socket_stop、shutdown，使用字符串 "aosp spp disconnected ind %d "，并访问全局量 DAT_00485d70，根据条件分支处理。
// 名称：aosp_socket_on_spp_disconnected
// 地址：0x2baa34
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void aosp_socket_on_spp_disconnected(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar5 = 0;
  puVar4 = &DAT_00485d70;
  do {
    if (*(byte *)((int)puVar4 + 5) == param_1) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"aosp spp disconnected ind %d\n",param_1);
      }
      aosp_socket_stop((&DAT_00485de8)[iVar5 * 0x1f]);
      if ((&DAT_00485d70)[iVar5 * 0x1f] != -1) {
        shutdown((&DAT_00485d70)[iVar5 * 0x1f],2);
        close((&DAT_00485d70)[iVar5 * 0x1f]);
      }
      iVar2 = __stack_chk_guard;
      iVar3 = iVar5 * 0x7c;
      (&DAT_00485d70)[iVar5 * 0x1f] = 0xffffffff;
      (&DAT_00485d75)[iVar3] = 0xff;
      (&DAT_00485d74)[iVar3] = 0;
      if (iVar1 == iVar2) {
        memset(&DAT_00485d84 + iVar3,0,100);
        return;
      }
      goto LAB_002bab0c;
    }
    iVar5 = iVar5 + 1;
    puVar4 = puVar4 + 0x1f;
  } while (iVar5 != 10);
  iVar5 = ap_is_log_enable();
  if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
    __android_log_print(6,&DAT_002fd634,"uninited aosp spp disconnected %d\n",param_1);
  }
  DAT_004784e8 = 0xffffffff;
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_002bab0c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
