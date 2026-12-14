// 功能：实现 acl_af_check_write_auth_enable：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、ap_get_module、FUN_002626f4，使用字符串 "acl_af_check_write_auth_enable flags:0x%x,con…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：acl_af_check_write_auth_enable
// 地址：0x2633a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void acl_af_check_write_auth_enable(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,
                        "acl_af_check_write_auth_enable flags:0x%x,connection_flags:0x%x",
                        *(undefined2 *)(param_1 + 0x1a),DAT_0047f360);
  }
  if (((int)((uint)*(ushort *)(param_1 + 0x1a) << 0x12) < 0) &&
     (-1 < (int)((uint)DAT_0047f360 << 0x1e))) {
    iVar2 = ap_get_module();
    if (3 < iVar2 - 0x8701U) {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"DM_ACL_SET:0x%x",2);
      }
      DAT_0047f360 = DAT_0047f360 | 2;
      FUN_002626f4();
      send_hci_write_auth_enable(1,2);
      uVar3 = 0xffff;
      goto LAB_002633ca;
    }
  }
  uVar3 = 4;
LAB_002633ca:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
