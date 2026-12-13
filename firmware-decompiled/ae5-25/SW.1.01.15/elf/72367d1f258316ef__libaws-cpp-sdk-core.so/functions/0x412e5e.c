// 功能：功能未能确认；可见对 aws_mem_acquire_many、aws_credentials_provider_init_base 的调用。
// 名称：aws_credentials_provider_new_chain
// 地址：0x412e5e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void * aws_credentials_provider_new_chain(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  void *local_14;
  void *local_10;
  uint local_c;

  if (param_2[3] == 0) {
    local_10 = (void *)0x0;
  }
  else {
    local_10 = (void *)0x0;
    local_14 = (void *)0x0;
    aws_mem_acquire_many(param_1,2,&local_10,0x18,&local_14,0x14);
    if (local_10 == (void *)0x0) {
      local_10 = (void *)0x0;
    }
    else {
      memset(local_10,0,0x18);
      memset(local_14,0,0x14);
      aws_credentials_provider_init_base(local_10,param_1,&DAT_0067260c,local_14);
      iVar1 = FUN_00412484(local_14,param_1,param_2[3],4);
      if (iVar1 == 0) {
        for (local_c = 0; local_c < (uint)param_2[3]; local_c = local_c + 1) {
          local_18 = *(undefined4 *)(local_c * 4 + param_2[2]);
          iVar1 = FUN_0041271c(local_14,&local_18);
          if (iVar1 != 0) goto LAB_00412f34;
          aws_credentials_provider_acquire(local_18);
        }
        uVar2 = param_2[1];
        *(undefined4 *)((int)local_10 + 8) = *param_2;
        *(undefined4 *)((int)local_10 + 0xc) = uVar2;
      }
      else {
LAB_00412f34:
        aws_credentials_provider_destroy(local_10);
        local_10 = (void *)0x0;
      }
    }
  }
  return local_10;
}
