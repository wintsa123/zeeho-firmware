// 功能：X.509 查询完成回调：解析响应 JSON 得到凭据，若无错误码则取 last_error（默认 0x180e），记录成功/失败日志，回调用户函数后释放请求上下文并释放凭据。
// 名称：FUN_0041cae8
// 地址：0x41cae8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0041cae8(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  iVar1 = FUN_0041c946(*param_1,param_1 + 6);
  if (iVar1 == 0) {
    if (param_1[0xb] == 0) {
      uVar4 = aws_last_error();
      param_1[0xb] = uVar4;
      if (param_1[0xb] == 0) {
        param_1[0xb] = 0x180e;
      }
    }
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x1802), 2 < uVar3)) {
      pcVar5 = *(code **)*piVar2;
      uVar6 = param_1[1];
      uVar7 = param_1[0xb];
      uVar4 = aws_error_str(param_1[0xb]);
      (*pcVar5)(piVar2,3,0x1802,
                "(id=%p) X509 credentials provider failed to query credentials with error %d(%s)",
                uVar6,uVar7,uVar4);
    }
  }
  else {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x1802), 3 < uVar3)) {
      (**(code **)*piVar2)
                (piVar2,4,0x1802,
                 "(id=%p) X509 credentials provider successfully queried credentials",param_1[1]);
    }
  }
  (*(code *)param_1[2])(iVar1,param_1[0xb],param_1[3]);
  FUN_0041c830(param_1);
  aws_credentials_release(iVar1);
  return;
}
