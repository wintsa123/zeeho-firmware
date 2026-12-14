// 功能：状态 0 处理：检查当前是否有待编码消息，有则进入状态 1 开始发送头；无消息则维持状态 0 返回 0
// 名称：FUN_004312e4
// 地址：0x4312e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004312e4(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;

  if (*(int *)(param_1 + 8) == 0) {
    uVar3 = 0;
  }
  else {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x805), 5 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,6,0x805,"id=%p: %s",*(undefined4 *)(param_1 + 0x20),"Starting to send data."
                 ,param_2);
    }
    uVar3 = FUN_004312bc(param_1,1);
  }
  return uVar3;
}
