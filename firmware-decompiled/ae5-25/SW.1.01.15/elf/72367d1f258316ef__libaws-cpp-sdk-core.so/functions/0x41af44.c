// 功能：STS Web Identity 完成回调：仅当 HTTP 状态为 200 时调用 0x41acfc 解析响应生成凭证，失败记录日志并补 0x1810；随后把凭证与错误码交给用户回调，销毁上下文并释放凭证。
// 名称：FUN_0041af44
// 地址：0x41af44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0041af44(int param_1)

{
  int *piVar1;
  uint uVar2;
  int local_14;

  local_14 = 0;
  if (*(int *)(param_1 + 0x50) == 200) {
    local_14 = FUN_0041acfc(param_1,param_1 + 0x18);
  }
  if (local_14 == 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1802), 2 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,3,0x1802,
                 "(id=%p) STS_WEB_IDENTITY credentials provider failed to query credentials",
                 *(undefined4 *)(param_1 + 4));
    }
    if (*(int *)(param_1 + 0x54) == 0) {
      *(undefined4 *)(param_1 + 0x54) = 0x1810;
    }
  }
  else {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1802), 3 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,4,0x1802,
                 "(id=%p) STS_WEB_IDENTITY credentials provider successfully queried credentials",
                 *(undefined4 *)(param_1 + 4));
    }
  }
  (**(code **)(param_1 + 8))
            (local_14,*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0xc));
  FUN_0041a778(param_1);
  aws_credentials_release(local_14);
  return;
}
