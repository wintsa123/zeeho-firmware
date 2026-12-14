// 功能：创建进程凭证提供者：分配 provider 与命令字符串槽，解析 credentials_process 命令并初始化基类（vtable DAT_006726dc）、保存配置和回调字段，失败释放返回空。
// 名称：aws_credentials_provider_new_process
// 地址：0x417744
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void * aws_credentials_provider_new_process(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *local_1c;
  void *local_18;
  int *local_14;

  local_18 = (void *)0x0;
  local_1c = (int *)0x0;
  aws_mem_acquire_many(param_1,2,&local_18,0x18,&local_1c,4);
  if (local_18 != (void *)0x0) {
    memset(local_18,0,0x18);
    memset(local_1c,0,4);
    piVar1 = local_1c;
    iVar2 = FUN_004175a8(param_1,param_2);
    *piVar1 = iVar2;
    if (*local_1c != 0) {
      aws_credentials_provider_init_base(local_18,param_1,&DAT_006726dc,local_1c);
      uVar4 = param_2[1];
      *(undefined4 *)((int)local_18 + 8) = *param_2;
      *(undefined4 *)((int)local_18 + 0xc) = uVar4;
      local_14 = (int *)aws_logger_get();
      if ((local_14 != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_14 + 4))(local_14,0x1802), 5 < uVar3)) {
        (**(code **)*local_14)
                  (local_14,6,0x1802,
                   "(id=%p): Successfully initializing a process credentials provider.",local_18);
      }
      return local_18;
    }
  }
  aws_mem_release(param_1,local_18);
  return (void *)0x0;
}
