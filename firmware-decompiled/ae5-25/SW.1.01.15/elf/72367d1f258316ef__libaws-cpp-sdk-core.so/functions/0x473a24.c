// 功能：调用 C_OpenSession 打开 PKCS#11 读写会话并记录会话句柄
// 名称：aws_pkcs11_lib_open_session
// 地址：0x473a24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_pkcs11_lib_open_session(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 local_1c;
  int *local_18;
  int local_14;

  local_1c = 0;
  local_14 = (**(code **)(*(int *)(param_1 + 0x14) + 0x34))(param_2,4,0,0,&local_1c);
  if (local_14 == 0) {
    local_18 = (int *)aws_logger_get();
    if ((local_18 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x40e), 4 < uVar2)) {
      (**(code **)*local_18)
                (local_18,5,0x40e,"id=%p session=%lu: Session opened on slot %lu",param_1,local_1c,
                 param_2);
    }
    *param_3 = local_1c;
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00472a4c(param_1,"C_OpenSession",local_14);
  }
  return uVar1;
}
