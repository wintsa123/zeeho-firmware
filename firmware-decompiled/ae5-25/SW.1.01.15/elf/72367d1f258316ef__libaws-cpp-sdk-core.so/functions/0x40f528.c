// 功能：从 signable 的 canonical_request 属性重建规范请求缓冲、提取 signed_headers 行并计算其哈希（SigV4A 非对称签名路径）。
// 名称：FUN_0040f528
// 地址：0x40f528
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040f528(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [8];
  undefined4 local_18;
  undefined4 uStack_14;

  memset(&local_18,0,8);
  iVar1 = aws_signable_get_property(param_1[1],g_aws_canonical_request_property_name,&local_18);
  if (iVar1 == 0) {
    iVar1 = aws_byte_buf_append_dynamic(param_1 + 0x38,&local_18);
    if (iVar1 == 0) {
      FUN_0040f474(auStack_20,*param_1,local_18,uStack_14);
      iVar1 = aws_byte_buf_append_dynamic(param_1 + 0x40,auStack_20);
      if (iVar1 == 0) {
        iVar1 = FUN_0040ed40(param_1);
        if (iVar1 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = 0xffffffff;
        }
      }
      else {
        uVar2 = 0xffffffff;
      }
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
