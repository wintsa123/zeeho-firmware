// 功能：ECS 响应头回调：未出错且尚未取得状态码时调用连接对象读取 HTTP 状态码并记录日志，读取失败返回 -1。
// 名称：FUN_0041636c
// 地址：0x41636c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0041636c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;

  if ((param_2 == 0) && (*(int *)(param_5 + 0x28) == 0)) {
    iVar1 = (**(code **)(*(int *)(*(int *)(*(int *)(param_5 + 4) + 0x10) + 4) + 0x1c))
                      (param_1,param_5 + 0x28);
    if (iVar1 != 0) {
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x1802), 1 < uVar3))
      {
        (**(code **)*piVar2)
                  (piVar2,2,0x1802,"(id=%p) ECS credentials provider failed to get http status code"
                   ,*(undefined4 *)(param_5 + 4));
      }
      return 0xffffffff;
    }
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x1802), 4 < uVar3)) {
      (**(code **)*piVar2)
                (piVar2,5,0x1802,
                 "(id=%p) ECS credentials provider query received http status code %d",
                 *(undefined4 *)(param_5 + 4),*(undefined4 *)(param_5 + 0x28),param_4,param_3);
    }
  }
  return 0;
}
