// 功能：IMDS 连接获取回调：失败保存错误并收尾，成功则按是否 token 请求选择发送资源/token 请求。
// 名称：FUN_00409554
// 地址：0x409554
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00409554(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;

  *(int *)(param_3 + 0x10) = param_1;
  if (param_1 == 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1804), 2 < uVar2)) {
      pcVar4 = *(code **)*piVar1;
      uVar5 = *(undefined4 *)(param_3 + 4);
      uVar3 = aws_error_str(param_2);
      (*pcVar4)(piVar1,3,0x1804,
                "id=%p: IMDS Client failed to acquire a connection, error code %d(%s)",uVar5,param_2
                ,uVar3);
    }
    *(undefined4 *)(param_3 + 0x48) = param_2;
    FUN_004093a0(param_3);
  }
  else if (*(char *)(param_3 + 0x42) == '\0') {
    FUN_004092d0(param_3);
  }
  else {
    FUN_00409210(param_3);
  }
  return;
}
