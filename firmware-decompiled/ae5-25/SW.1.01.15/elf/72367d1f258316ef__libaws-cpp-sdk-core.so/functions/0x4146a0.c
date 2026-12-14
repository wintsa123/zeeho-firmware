// 功能：Cognito 重试令牌回调：获取失败记录日志并结束，成功保存 retry token 后继续发起 HTTP 请求。
// 名称：FUN_004146a0
// 地址：0x4146a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004146a0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  code *pcVar5;
  undefined4 uVar6;

  if (param_3 == 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1802), 1 < uVar2)) {
      pcVar5 = *(code **)*piVar1;
      uVar6 = *(undefined4 *)(param_4 + 4);
      uVar3 = aws_error_debug_str(param_2);
      (*pcVar5)(piVar1,2,0x1802,
                "(id=%p): Cognito credentials provider failed to acquire retry token: %s",uVar6,
                uVar3);
    }
    FUN_00413c6a(param_4,param_2);
  }
  else {
    *(int *)(param_4 + 0x2c) = param_3;
    puVar4 = *(undefined4 **)(*(int *)(param_4 + 4) + 0x10);
    (**(code **)(puVar4[2] + 8))(*puVar4,0x41448d,param_4);
  }
  return;
}
