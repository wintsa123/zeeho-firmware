// 功能：实现 dm_acl_hci_connect_request：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、tbdaddr_copy_from_public_bd_addr、dm_acl_find_by_tbdaddr_acl_type，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：dm_acl_hci_connect_request
// 地址：0x262cb0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_hci_connect_request(int param_1)

{
  int iVar1;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [8];
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"%s","dm_acl_hci_connect_request");
  }
  tbdaddr_copy_from_public_bd_addr(auStack_28,param_1 + 4);
  if (((DAT_0047f360 & 2) == 0) &&
     (((iVar1 = dm_acl_find_by_tbdaddr_acl_type(auStack_28), iVar1 != 0 ||
       (iVar1 = dm_acl_new(auStack_28,0x8001), iVar1 != 0)) && (*(short *)(iVar1 + 4) == -1)))) {
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_1 + 0xc);
    *(ushort *)(iVar1 + 0x1a) =
         ~((ushort)~(ushort)(((uint)*(ushort *)(iVar1 + 0x1a) << 0x11) >> 0x10) >> 1);
    FUN_00262668(iVar1,2,0);
  }
  else {
    Send_HCI_Reject_Connection(auStack_24,2);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
