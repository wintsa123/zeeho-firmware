// 功能：功能未能确认；可见对 aws_mem_acquire、aws_credentials_provider_acquire 的调用。
// 名称：FUN_00412d10
// 地址：0x412d10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00412d10(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  int *local_1c;
  undefined4 *local_18;
  undefined4 local_14;

  local_14 = *(undefined4 *)(param_1 + 0x10);
  local_20 = 0;
  iVar1 = FUN_004128e0(local_14,&local_20,0);
  if (iVar1 == 0) {
    local_18 = (undefined4 *)aws_mem_acquire(*(undefined4 *)(param_1 + 4),0x14);
    if (local_18 == (undefined4 *)0x0) {
      uVar3 = 0xffffffff;
    }
    else {
      memset(local_18,0,0x14);
      *local_18 = *(undefined4 *)(param_1 + 4);
      local_18[1] = param_1;
      local_18[2] = 0;
      local_18[4] = param_3;
      local_18[3] = param_2;
      aws_credentials_provider_acquire(param_1);
      local_1c = (int *)aws_logger_get();
      if ((local_1c != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0x1802), 4 < uVar2)) {
        (**(code **)*local_1c)
                  (local_1c,5,0x1802,"(id=%p) Credentials provider chain get credentials dispatch",
                   param_1);
      }
      aws_credentials_provider_get_credentials(local_20,0x412b61,local_18);
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
