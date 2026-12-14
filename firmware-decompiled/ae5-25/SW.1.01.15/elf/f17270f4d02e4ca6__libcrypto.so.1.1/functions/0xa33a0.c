// 功能：实现 SCT_new_from_base64：初始化、分配或创建对象并建立所需关联；调用 SCT_new、ERR_put_error、SCT_set_version、FUN_000a32fc、SCT_set0_log_id，使用字符串 "crypto/ct/ct_b64.c"，并访问全局量 LAB_000a3434，根据条件分支处理。
// 名称：SCT_new_from_base64
// 地址：0xa33a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int SCT_new_from_base64(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  void *local_20;
  void *local_1c;

  iVar1 = SCT_new();
  local_20 = (void *)0x0;
  local_1c = (void *)0x0;
  if (iVar1 == 0) {
    ERR_put_error(0x32,0x7f,0x41,"crypto/ct/ct_b64.c",0x4a);
    return 0;
  }
  iVar2 = SCT_set_version(iVar1,param_1);
  if (iVar2 == 0) {
    ERR_put_error(0x32,0x7f,0x73,"crypto/ct/ct_b64.c",0x53);
  }
  else {
    iVar2 = FUN_000a32fc(param_2,&local_20);
    if (iVar2 < 0) {
      iVar2 = 0x59;
    }
    else {
      iVar2 = SCT_set0_log_id(iVar1,local_20);
      if (iVar2 == 0) goto LAB_000a3434;
      local_20 = (void *)0x0;
      iVar2 = FUN_000a32fc(in_stack_00000008,&local_20);
      if (iVar2 < 0) {
        iVar2 = 0x62;
      }
      else {
        SCT_set0_extensions(iVar1,local_20);
        local_20 = (void *)0x0;
        iVar2 = FUN_000a32fc(in_stack_0000000c,&local_20);
        if (-1 < iVar2) {
          local_1c = local_20;
          iVar2 = FUN_000a3928(iVar1,&local_1c);
          if (0 < iVar2) {
            CRYPTO_free(local_20);
            local_20 = (void *)0x0;
            SCT_set_timestamp(iVar1);
            iVar2 = SCT_set_log_entry_type(iVar1,param_3);
            if (iVar2 != 0) {
              return iVar1;
            }
          }
          goto LAB_000a3434;
        }
        iVar2 = 0x6a;
      }
    }
    ERR_put_error(0x32,0x7f,0x76,"crypto/ct/ct_b64.c",iVar2);
  }
LAB_000a3434:
  CRYPTO_free(local_20);
  SCT_free(iVar1);
  return 0;
}
