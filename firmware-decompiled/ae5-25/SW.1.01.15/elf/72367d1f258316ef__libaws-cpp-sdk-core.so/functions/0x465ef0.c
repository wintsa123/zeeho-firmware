// 功能：功能未能确认；可见对 aws_logger_get、shutdown 的调用。
// 名称：aws_socket_shutdown_dir
// 地址：0x465ef0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_socket_shutdown_dir(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;

  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x402), 4 < uVar2)) {
    (**(code **)*piVar1)
              (piVar1,5,0x402,"id=%p fd=%d: shutting down in direction %d",param_1,
               *(undefined4 *)(param_1 + 0xf8),param_2);
  }
  iVar3 = shutdown(*(int *)(param_1 + 0xf8),(uint)(param_2 != 0));
  if (iVar3 == 0) {
    if (param_2 == 0) {
      *(uint *)(param_1 + 0x108) = *(uint *)(param_1 + 0x108) & 0xfffffffb;
    }
    else {
      *(uint *)(param_1 + 0x108) = *(uint *)(param_1 + 0x108) & 0xfffffff7;
    }
    uVar4 = 0;
  }
  else {
    piVar1 = __errno_location();
    uVar4 = FUN_00463368(*piVar1);
    uVar4 = FUN_00462820(uVar4);
  }
  return uVar4;
}
