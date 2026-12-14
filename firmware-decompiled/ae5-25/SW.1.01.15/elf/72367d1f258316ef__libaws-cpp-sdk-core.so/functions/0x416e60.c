// 功能：创建 IMDS 凭证提供者：要求提供 client bootstrap，分配结构、初始化基类并创建 IMDS 客户端，保存 options 字段，失败销毁返回空。
// 名称：aws_credentials_provider_new_imds
// 地址：0x416e60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void * aws_credentials_provider_new_imds(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_38;
  void *pvStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined1 local_24;
  undefined3 uStack_23;
  undefined4 local_20;
  int *local_1c;
  void *local_18;
  int *local_14;

  if (param_2[2] == 0) {
    local_14 = (int *)aws_logger_get();
    if ((local_14 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_14 + 4))(local_14,0x1802), 1 < uVar2)) {
      (**(code **)*local_14)(local_14,2,0x1802,"Client bootstrap is required for querying IMDS");
    }
    FUN_00416de8(0x22);
    local_18 = (void *)0x0;
  }
  else {
    local_18 = (void *)0x0;
    local_1c = (int *)0x0;
    aws_mem_acquire_many(param_1,2,&local_18,0x18,&local_1c,4);
    if (local_18 == (void *)0x0) {
      local_18 = (void *)0x0;
    }
    else {
      memset(local_18,0,0x18);
      memset(local_1c,0,4);
      aws_credentials_provider_init_base(local_18,param_1,&DAT_006726c8,local_1c);
      piVar1 = local_1c;
      local_2c = 0;
      local_38 = 0x416e3b;
      pvStack_34 = local_18;
      local_30 = param_2[2];
      uStack_28 = param_2[3];
      _local_24 = CONCAT31((int3)((uint)*(undefined4 *)
                                         ((undefined1  [16])0x0 + (undefined1  [16])0x8) >> 8),
                           *(undefined1 *)(param_2 + 4));
      local_20 = param_2[5];
      iVar3 = aws_imds_client_new(param_1,&local_38);
      *piVar1 = iVar3;
      if (*local_1c == 0) {
        aws_credentials_provider_destroy(local_18);
        local_18 = (void *)0x0;
      }
      else {
        uVar4 = param_2[1];
        *(undefined4 *)((int)local_18 + 8) = *param_2;
        *(undefined4 *)((int)local_18 + 0xc) = uVar4;
      }
    }
  }
  return local_18;
}
