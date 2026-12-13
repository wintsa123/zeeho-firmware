// 功能：功能未能确认；可见对 aws_ref_count_acquire、aws_logger_get 的调用。
// 名称：FUN_004664d4
// 地址：0x4664d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004664d4(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_4 + 0x120);
  iVar5 = param_4;
  aws_ref_count_acquire(iVar4 + 0x4c);
  if (((param_3 & 4) == 0) && ((param_3 & 8) == 0)) {
    if ((*(char *)(iVar4 + 0x5d) == '\0') || ((param_3 & 0x10) == 0)) {
      if ((*(char *)(iVar4 + 0x5d) != '\0') && ((param_3 & 1) != 0)) {
        piVar1 = (int *)aws_logger_get();
        if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x402), 5 < uVar2))
        {
          (**(code **)*piVar1)
                    (piVar1,6,0x402,"id=%p fd=%d: is readable",param_4,
                     *(undefined4 *)(param_4 + 0xf8),iVar5,param_3,param_2,param_1);
        }
        if (*(int *)(param_4 + 0x10c) != 0) {
          (**(code **)(param_4 + 0x10c))(param_4,0,*(undefined4 *)(param_4 + 0x110));
        }
      }
      if ((*(char *)(iVar4 + 0x5d) != '\0') && ((param_3 & 2) != 0)) {
        piVar1 = (int *)aws_logger_get();
        if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x402), 5 < uVar2))
        {
          (**(code **)*piVar1)
                    (piVar1,6,0x402,"id=%p fd=%d: is writable",param_4,
                     *(undefined4 *)(param_4 + 0xf8));
        }
        FUN_00466070(param_4,0);
      }
    }
    else {
      uVar3 = aws_socket_get_error(param_4);
      FUN_00462820(uVar3);
      piVar1 = (int *)aws_logger_get();
      if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x402), 5 < uVar2)) {
        (**(code **)*piVar1)
                  (piVar1,6,0x402,"id=%p fd=%d: error event occurred",param_4,
                   *(undefined4 *)(param_4 + 0xf8));
      }
      if (*(int *)(param_4 + 0x10c) != 0) {
        (**(code **)(param_4 + 0x10c))(param_4,uVar3,*(undefined4 *)(param_4 + 0x110));
      }
    }
  }
  else {
    FUN_00462820(0x41b);
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x402), 5 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,6,0x402,"id=%p fd=%d: closed remotely",param_4,
                 *(undefined4 *)(param_4 + 0xf8));
    }
    if (*(int *)(param_4 + 0x10c) != 0) {
      (**(code **)(param_4 + 0x10c))(param_4,0x41b,*(undefined4 *)(param_4 + 0x110));
    }
  }
  aws_ref_count_release(iVar4 + 0x4c);
  return;
}
