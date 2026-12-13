// 功能：功能未能确认；可见对 aws_channel_slot_downstream_read_window、aws_logger_get 的调用。
// 名称：FUN_0046a078
// 地址：0x46a078
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0046a078(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint in_fpscr;
  double dVar8;

  iVar6 = *(int *)(param_1 + 0xc);
  uVar1 = aws_channel_slot_downstream_read_window(param_2);
  uVar7 = *(uint *)(param_2 + 0x14);
  piVar2 = (int *)aws_logger_get();
  if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x404), 5 < uVar3)) {
    (**(code **)*piVar2)
              (piVar2,6,0x404,"id=%p: Increment read window message received %llu",param_1);
  }
  dVar8 = (double)VectorUnsignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  dVar8 = ceil(dVar8 / 16384.0);
  uVar4 = FUN_004674e2((uint)(0.0 < dVar8) * (int)(longlong)dVar8,0x35);
  uVar3 = FUN_0046751e(uVar4,uVar1);
  if (uVar7 < uVar3) {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar5 = (**(code **)(*piVar2 + 4))(piVar2,0x404), 5 < uVar5)) {
      (**(code **)*piVar2)
                (piVar2,6,0x404,"id=%p: Propagating read window increment of size %llu",param_1);
    }
    aws_channel_slot_increment_read_window(param_2,uVar3 - uVar7);
  }
  if ((*(int *)(iVar6 + 0x110) == 2) && (*(int *)(iVar6 + 0xec) == 0)) {
    aws_channel_task_init
              (iVar6 + 0xb8,0x46a039,param_1,"s2n_channel_handler_read_on_window_increment");
    aws_channel_schedule_task_now(*(undefined4 *)(param_2 + 4),iVar6 + 0xb8);
  }
  return 0;
}
