// 功能：功能未能确认；可见对 aws_logger_get、aws_socket_get_error 的调用。
// 名称：FUN_00463ee8
// 地址：0x463ee8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00463ee8(undefined4 param_1,undefined4 *param_2,uint param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x402), 5 < uVar2)) {
    (**(code **)*piVar1)(piVar1,6,0x402,"fd=%d: connection activity handler triggered ",*param_2);
  }
  if (*(int *)(param_4 + 0x2c) != 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x402), 5 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,6,0x402,"id=%p fd=%d: has not timed out yet proceeding with connection.",
                 *(undefined4 *)(param_4 + 0x2c),*param_2);
    }
    iVar4 = *(int *)(*(int *)(param_4 + 0x2c) + 0x120);
    if ((((param_3 & 0x10) == 0) && ((param_3 & 8) == 0)) &&
       (((param_3 & 1) != 0 || ((param_3 & 2) != 0)))) {
      uVar5 = *(undefined4 *)(param_4 + 0x2c);
      *(undefined4 *)(param_4 + 0x2c) = 0;
      *(undefined4 *)(iVar4 + 0x48) = 0;
      FUN_00463c10(uVar5);
    }
    else {
      iVar3 = aws_socket_get_error(*(undefined4 *)(param_4 + 0x2c));
      if (iVar3 == 0x413) {
        piVar1 = (int *)aws_logger_get();
        if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x402), 5 < uVar2))
        {
          (**(code **)*piVar1)
                    (piVar1,6,0x402,"id=%p fd=%d: spurious event, waiting for another notification."
                     ,*(undefined4 *)(param_4 + 0x2c),*param_2);
        }
      }
      else {
        uVar5 = *(undefined4 *)(param_4 + 0x2c);
        *(undefined4 *)(param_4 + 0x2c) = 0;
        *(undefined4 *)(iVar4 + 0x48) = 0;
        FUN_00462820(iVar3);
        FUN_00463e4c(uVar5,iVar3);
      }
    }
  }
  return;
}
