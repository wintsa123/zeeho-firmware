// 功能：STS Web Identity 响应收尾回调：读取 HTTP 状态、关闭连接并释放请求流；若状态 200 且无错，或重试次数超过 2，或错误响应不属于可重试类别则完成；否则重新构造并发送 Web Identity 请求。
// 名称：FUN_0041b250
// 地址：0x41b250
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0041b250(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar3 = *(undefined4 **)(param_3[1] + 0x10);
  uVar1 = (**(code **)(puVar3[1] + 0x18))(param_1);
  (**(code **)(puVar3[1] + 0x20))(param_1);
  (**(code **)(puVar3[1] + 0xc))(*puVar3,uVar1);
  if ((((param_3[0x14] == 200) && (param_2 == 0)) ||
      (param_3[0x16] = param_3[0x16] + 1, 2 < (int)param_3[0x16])) ||
     ((param_3[6] == 0 || (iVar2 = FUN_0041a980(*param_3,param_3 + 6), iVar2 == 0)))) {
    FUN_0041af44(param_3);
    return;
  }
  FUN_0041b5d0(param_3);
  return;
}
