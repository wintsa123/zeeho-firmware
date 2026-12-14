// 功能：X.509 请求完成回调：销毁 HTTP 消息并通知连接协调器结束调用，若状态码非 200 或传入错误则更新错误码（无错误时置 0x180b），然后进入响应解析完成流程。
// 名称：FUN_0041cdec
// 地址：0x41cdec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0041cdec(undefined4 param_1,int param_2,int param_3)

{
  aws_http_message_destroy(*(undefined4 *)(param_3 + 0x14));
  *(undefined4 *)(param_3 + 0x14) = 0;
  (**(code **)(*(int *)(*(int *)(*(int *)(param_3 + 4) + 0x10) + 4) + 0x20))(param_1);
  if ((*(int *)(param_3 + 0x28) != 200) || (param_2 != 0)) {
    *(undefined4 *)(param_3 + 0x18) = 0;
    if (param_2 == 0) {
      *(undefined4 *)(param_3 + 0x2c) = 0x180b;
    }
    else {
      *(int *)(param_3 + 0x2c) = param_2;
    }
  }
  FUN_0041cae8(param_3);
  return;
}
