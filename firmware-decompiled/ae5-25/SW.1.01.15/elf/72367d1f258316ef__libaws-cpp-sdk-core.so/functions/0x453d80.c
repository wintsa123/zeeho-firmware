// 功能：功能未能确认；可见对 aws_channel_handler_increment_read_window、aws_logger_get 的调用。
// 名称：FUN_00453d80
// 地址：0x453d80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00453d80(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;
  int local_14;

  *(undefined1 *)(param_2 + 0x1e1) = 0;
  if ((param_3 == 0) && (*(uint *)(param_2 + 0x10) < 2)) {
    for (local_14 = *(int *)(param_2 + 8); *(int *)(local_14 + 0xc) != 0;
        local_14 = *(int *)(local_14 + 0xc)) {
    }
    for (; *(int *)(local_14 + 8) != 0; local_14 = *(int *)(local_14 + 8)) {
      iVar4 = *(int *)(local_14 + 8);
      if (*(int *)(iVar4 + 0x10) != 0) {
        uVar1 = FUN_00451b52(*(undefined4 *)(local_14 + 0x14),*(undefined4 *)(local_14 + 0x1c));
        *(undefined4 *)(local_14 + 0x14) = uVar1;
        uVar1 = *(undefined4 *)(local_14 + 0x1c);
        *(undefined4 *)(local_14 + 0x1c) = 0;
        iVar4 = aws_channel_handler_increment_read_window(*(undefined4 *)(iVar4 + 0x10),iVar4,uVar1)
        ;
        if (iVar4 != 0) {
          piVar2 = (int *)aws_logger_get();
          if ((piVar2 != (int *)0x0) &&
             (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x408), 1 < uVar3)) {
            pcVar5 = *(code **)*piVar2;
            uVar6 = *(undefined4 *)(local_14 + 4);
            uVar1 = aws_last_error();
            (*pcVar5)(piVar2,2,0x408,"channel %p: channel update task failed with status %d",uVar6,
                      uVar1);
          }
          uVar1 = aws_last_error();
          aws_channel_shutdown(param_2,uVar1);
          return;
        }
      }
    }
  }
  return;
}
