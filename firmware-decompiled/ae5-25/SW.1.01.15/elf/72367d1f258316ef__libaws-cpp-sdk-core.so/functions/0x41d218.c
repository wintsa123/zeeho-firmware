// 功能：X.509 提供者连接获取回调：获取失败时记录错误日志、保存错误码并完成请求；成功则保存连接并启动凭据查询。
// 名称：FUN_0041d218
// 地址：0x41d218
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0041d218(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;

  if (param_1 == 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1802), 2 < uVar2)) {
      pcVar4 = *(code **)*piVar1;
      uVar5 = *(undefined4 *)(param_3 + 4);
      uVar3 = aws_error_str(param_2);
      (*pcVar4)(piVar1,3,0x1802,
                "id=%p: X509 provider failed to acquire a connection, error code %d(%s)",uVar5,
                param_2,uVar3);
    }
    *(undefined4 *)(param_3 + 0x2c) = param_2;
    FUN_0041cae8(param_3);
  }
  else {
    *(int *)(param_3 + 0x10) = param_1;
    FUN_0041d1a8(param_3);
  }
  return;
}
