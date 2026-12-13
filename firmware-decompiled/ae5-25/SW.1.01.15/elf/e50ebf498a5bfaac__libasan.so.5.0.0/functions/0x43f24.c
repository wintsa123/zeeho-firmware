// 功能：功能未能确认；函数体调用了 FUN_000d9ddc、FUN_00043a80。
// 名称：process_vm_readv
// 地址：0x43f24
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int process_vm_readv(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  char *local_24;

  local_24 = "process_vm_readv";
  if (DAT_0015ea00 == '\0') {
    if (DAT_0015e9ec == 0) {
      FUN_000d9ddc();
    }
    iVar1 = (*DAT_0015afec)(param_1,param_2,param_3,param_4,param_5,param_6);
    if (0 < iVar1) {
      FUN_00043a80(&local_24,param_2,param_3,iVar1);
      return iVar1;
    }
  }
  else {
    iVar1 = (*DAT_0015afec)();
  }
  return iVar1;
}
