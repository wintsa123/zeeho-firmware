// 功能：源站 TLS 协商完成回调：无错误时进入最终连接建立流程，有错误时记录日志、保存错误并销毁代理连接上下文
// 名称：FUN_00449090
// 地址：0x449090
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00449090(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;

  if (param_3 == 0) {
    FUN_00449038(param_4);
  }
  else {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x801), 1 < uVar2)) {
      pcVar4 = *(code **)*piVar1;
      uVar5 = *(undefined4 *)(param_4 + 0x10);
      uVar3 = aws_error_str(param_3);
      (*pcVar4)(piVar1,2,0x801,
                "(%p) Proxy connection failed origin server TLS negotiation with error %d(%s)",uVar5
                ,param_3,uVar3);
    }
    *(int *)(param_4 + 8) = param_3;
    FUN_00448a34(param_4);
  }
  return;
}
