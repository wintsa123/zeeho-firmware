// 功能：功能未能确认；可见对 socket、__errno_location 的调用。
// 名称：FUN_004635a0
// 地址：0x4635a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004635a0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;

  iVar1 = FUN_004632d8(param_2[1]);
  iVar2 = FUN_00463328(*param_2);
  iVar1 = socket(iVar1,iVar2,0);
  piVar3 = __errno_location();
  iVar2 = *piVar3;
  piVar3 = (int *)aws_logger_get();
  if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x402), 4 < uVar4)) {
    (**(code **)*piVar3)
              (piVar3,5,0x402,"id=%p fd=%d: initializing with domain %d and type %d",param_1,iVar1,
               param_2[1],*param_2);
  }
  if (iVar1 == -1) {
    uVar5 = FUN_00463368(iVar2);
    uVar5 = FUN_00462820(uVar5);
  }
  else {
    uVar4 = fcntl64(iVar1,3,0);
    fcntl64(iVar1,4,uVar4 | 0x80800);
    *(int *)(param_1 + 0xf8) = iVar1;
    *(undefined4 *)(param_1 + 0xfc) = 0;
    uVar5 = aws_socket_set_options(param_1,param_2);
  }
  return uVar5;
}
