// 功能：实现 spp_update_disconnectind_except：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、ap_send_spp_disconnect、__stack_chk_fail，使用字符串 "%s connection:%d state:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：spp_update_disconnectind_except
// 地址：0x1431a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void spp_update_disconnectind_except(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  if (sppAppInstCount != 0) {
    uVar3 = 0;
    do {
      iVar4 = *(int *)(sppAppInstData + uVar3 * 4);
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"%s connection:%d state:%d",
                            "spp_update_disconnectind_except",uVar3,*(undefined1 *)(iVar4 + 0x19));
      }
      if (1 < *(byte *)(iVar4 + 0x19)) {
        ap_send_spp_disconnect(iVar4 + 0x34,uVar3,iVar4 + 0x42);
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < sppAppInstCount);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
