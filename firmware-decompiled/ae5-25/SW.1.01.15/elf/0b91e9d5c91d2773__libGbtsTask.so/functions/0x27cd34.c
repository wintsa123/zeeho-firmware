// 功能：实现 att_read_by_group_type_req：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、FUN_0027c72c、att_read_by_group_type_cfm，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：att_read_by_group_type_req
// 地址：0x27cd34
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_read_by_group_type_req(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s",0x31f3f8);
  }
  if (*(ushort *)(param_2 + 10) - 1 < 2) {
    iVar2 = FUN_0027c72c(param_1,0x10,*(undefined2 *)(param_2 + 4),*(undefined2 *)(param_2 + 6),
                         *(undefined2 *)(param_2 + 8),(uint)*(ushort *)(param_2 + 10),param_2 + 0xc)
    ;
    if (iVar2 == 0) goto LAB_0027cd6e;
  }
  else {
    iVar2 = 0xff78;
  }
  att_read_by_group_type_cfm
            (*(undefined2 *)(param_2 + 2),*(undefined2 *)(param_2 + 4),iVar2,
             *(undefined2 *)(param_2 + 6),0,0,0);
LAB_0027cd6e:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
