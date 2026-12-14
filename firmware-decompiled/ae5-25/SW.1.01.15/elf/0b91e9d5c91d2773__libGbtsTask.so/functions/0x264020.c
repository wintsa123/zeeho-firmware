// 功能：实现 dm_acl_disconnect_all：清理、释放相关资源或注销对象；调用 ap_is_log_enable、get_log_level、__android_log_print、Send_HCI_Disconnect、__stack_chk_fail，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：dm_acl_disconnect_all
// 地址：0x264020
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_disconnect_all(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s","dm_acl_disconnect_all");
  }
  piVar4 = p_acl_list;
  if (p_acl_list == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    do {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"device :%04X-%02X-%06X to disconnect acl",
                            *(undefined2 *)((int)piVar4 + 0x12),(char)piVar4[4],piVar4[3]);
      }
      Send_HCI_Disconnect((short)piVar4[1],0x13,2);
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
    uVar3 = 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
