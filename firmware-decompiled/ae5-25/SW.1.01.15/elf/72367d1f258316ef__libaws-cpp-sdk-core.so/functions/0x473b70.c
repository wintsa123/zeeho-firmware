// 功能：功能未能确认；可见对 aws_logger_get 的调用。
// 名称：aws_pkcs11_lib_login_user
// 地址：0x473b70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_pkcs11_lib_login_user(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 local_18;
  int local_14;

  local_14 = 0;
  local_18 = 0;
  if (param_3 != 0) {
    local_18 = *(undefined4 *)(param_3 + 4);
    local_14 = param_3 + 8;
  }
  iVar1 = (**(code **)(*(int *)(param_1 + 0x14) + 0x4c))(param_2,1,local_14,local_18);
  if ((iVar1 == 0) || (iVar1 == 0x100)) {
    if (iVar1 == 0x100) {
      piVar3 = (int *)aws_logger_get();
      if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x40e), 4 < uVar4)) {
        (**(code **)*piVar3)
                  (piVar3,5,0x40e,"id=%p session=%lu: User was already logged in",param_1,param_2);
      }
    }
    else {
      piVar3 = (int *)aws_logger_get();
      if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x40e), 4 < uVar4)) {
        (**(code **)*piVar3)(piVar3,5,0x40e,"id=%p session=%lu: User logged in",param_1,param_2);
      }
    }
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00472ac8(param_1,"C_Login",param_2,iVar1);
  }
  return uVar2;
}
