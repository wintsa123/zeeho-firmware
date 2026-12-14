// 功能：实现 SDS_add_continuation：设置、写入或发送数据；调用 free_attribute_list、free_handle_list、FUN_00257890、FUN_00257820、sdp_uint16_w，根据条件分支处理，读写参数对象字段。
// 名称：SDS_add_continuation
// 地址：0x258e24
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SDS_add_continuation(int param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0) {
    *(undefined1 *)((uint)*(ushort *)(sdscb + 0x24) + *(int *)(sdscb + 0x20) + -1) = 0;
    free_attribute_list();
    free_handle_list();
    FUN_00257890();
    bVar2 = iVar1 == __stack_chk_guard;
    *(undefined2 *)(sdscb + 0x38) = 0;
    if (bVar2) {
      FUN_00257820();
      return;
    }
  }
  else {
    *(char *)(((uint)*(ushort *)(sdscb + 0x24) - param_1) + *(int *)(sdscb + 0x20) + -1) =
         (char)param_1;
    if (iVar1 == __stack_chk_guard) {
      sdp_uint16_w(*(undefined4 *)(sdscb + 0x20),*(short *)(sdscb + 0x24) + -2,param_2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
