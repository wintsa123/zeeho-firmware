// 功能：状态 8：记录 "Done sending data." 日志，清空 encoder 当前消息指针并回到空闲状态 0
// 名称：FUN_00431710
// 地址：0x431710
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00431710(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;

  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x805), 5 < uVar2)) {
    (**(code **)*piVar1)
              (piVar1,6,0x805,"id=%p: %s",*(undefined4 *)(param_1 + 0x20),"Done sending data.",
               param_2);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  uVar3 = FUN_004312bc(param_1,0);
  return uVar3;
}
