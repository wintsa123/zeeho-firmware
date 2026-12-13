// 功能：功能未能确认；可见对 aws_logger_get、aws_credentials_provider_get_credentials 的调用。
// 名称：FUN_00412b60
// 地址：0x412b60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00412c2a) */

void FUN_00412b60(int param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  uint local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 *local_14;

  local_18 = param_3[1];
  local_1c = *(undefined4 *)(local_18 + 0x10);
  local_14 = param_3;
  local_20 = FUN_00412818(local_1c);
  if ((param_1 == 0) && (local_14[2] + 1 < local_20)) {
    local_24 = (int *)aws_logger_get();
    if ((local_24 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_24 + 4))(local_24,0x1802), 4 < uVar1)) {
      (**(code **)*local_24)
                (local_24,5,0x1802,
                 "(id=%p) Credentials provider chain callback %zu invoked with %s credentials and error code %d"
                 ,local_18,local_14[2] + 1,"invalid",param_2);
    }
    local_14[2] = local_14[2] + 1;
    local_30 = 0;
    iVar2 = FUN_004128e0(local_1c,&local_30,local_14[2]);
    if (iVar2 == 0) {
      local_28 = (int *)aws_logger_get();
      if ((local_28 != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_28 + 4))(local_28,0x1802), 4 < uVar1)) {
        (**(code **)*local_28)
                  (local_28,5,0x1802,"(id=%p) Credentials provider chain invoking chain member #%zu"
                   ,local_18,local_14[2]);
      }
      aws_credentials_provider_get_credentials(local_30,0x412b61,local_14);
      return;
    }
  }
  else {
    local_2c = (int *)aws_logger_get();
    if ((local_2c != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_2c + 4))(local_2c,0x1802), 3 < uVar1)) {
      if (param_1 == 0) {
        pcVar3 = "invalid";
      }
      else {
        pcVar3 = "valid";
      }
      (**(code **)*local_2c)
                (local_2c,4,0x1802,
                 "(id=%p) Credentials provider chain callback terminating on index %zu, with %s credentials and error code %d"
                 ,local_18,local_14[2] + 1,pcVar3,param_2);
    }
  }
  (*(code *)local_14[3])(param_1,param_2,local_14[4]);
  aws_credentials_provider_release(local_18);
  aws_mem_release(*local_14,local_14);
  return;
}
