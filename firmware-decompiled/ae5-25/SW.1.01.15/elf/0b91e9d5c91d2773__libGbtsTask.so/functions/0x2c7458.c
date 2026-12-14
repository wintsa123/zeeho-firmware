// 功能：实现 ancs_disconnect：清理、释放相关资源或注销对象；调用 ap_is_log_enable、get_log_level、__android_log_print、ancs_gattDisConnect、__stack_chk_fail，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：ancs_disconnect
// 地址：0x2c7458
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ancs_disconnect(void)

{
  int iVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s","ancs_disconnect");
  }
  if (*(int *)(ancs_gattDataInst + 0x18) == -1) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      if (iVar1 == __stack_chk_guard) {
        __android_log_print(6,&DAT_002fd634,"%s err","ancs_disconnect");
        return;
      }
      goto LAB_002c74e8;
    }
  }
  else {
    ancs_gattDisConnect(local_20,uStack_1c,uStack_18,*(int *)(ancs_gattDataInst + 0x18),
                        g_ancs_connectid);
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_002c74e8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
