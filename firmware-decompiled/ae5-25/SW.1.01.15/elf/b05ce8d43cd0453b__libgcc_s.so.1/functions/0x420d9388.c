// 功能：实现 _Unwind_RaiseException：处理异常、断言或终止执行流程；调用 FUN_420d8adc。
// 名称：_Unwind_RaiseException
// 地址：0x420d9388
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void _Unwind_RaiseException
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;

  uStack_44 = 0;
  uStack_40 = param_1;
  uStack_3c = param_2;
  uStack_38 = param_3;
  uStack_34 = param_4;
  FUN_420d8adc(param_1,&uStack_44,param_3,0,param_3);
  return;
}
