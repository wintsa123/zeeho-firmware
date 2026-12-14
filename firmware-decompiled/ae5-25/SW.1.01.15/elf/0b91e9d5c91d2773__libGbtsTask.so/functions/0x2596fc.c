// 功能：实现 SDS_create_de_header：初始化、分配或创建对象并建立所需关联；调用 __stack_chk_fail、sdp_uint16_w，根据条件分支处理，读写参数对象字段。
// 名称：SDS_create_de_header
// 地址：0x2596fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SDS_create_de_header(undefined1 param_1,int param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  *(undefined1 *)(*(int *)(sdscb + 0x20) + param_2) = param_1;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  sdp_uint16_w(*(undefined4 *)(sdscb + 0x20),param_2 + 1U & 0xffff);
  return;
}
