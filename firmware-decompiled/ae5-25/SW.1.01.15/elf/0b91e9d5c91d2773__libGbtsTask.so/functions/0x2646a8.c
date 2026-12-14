// 功能：实现 dm_acl_disconnect_all_bredr：清理、释放相关资源或注销对象；调用 ap_is_log_enable、get_log_level、__android_log_print、dm_acl_find_physical_transport_by_flags、Send_HCI_Disconnect，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：dm_acl_disconnect_all_bredr
// 地址：0x2646a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_disconnect_all_bredr(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s","dm_acl_disconnect_all_bredr");
  }
  uVar4 = 0;
  if (p_acl_list != (int *)0x0) {
    uVar4 = 0;
    piVar3 = p_acl_list;
    do {
      iVar2 = dm_acl_find_physical_transport_by_flags(*(undefined2 *)((int)piVar3 + 0x1a));
      if (iVar2 != 0) break;
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"device :%04X-%02X-%06X to disconnect acl",
                            *(undefined2 *)((int)piVar3 + 0x12),(char)piVar3[4],piVar3[3]);
      }
      uVar4 = 1;
      Send_HCI_Disconnect((short)piVar3[1],0x13,2);
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
