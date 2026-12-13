// 功能：将调用转交给 FUN_00295964。
// 名称：CsrHciCommandReqHandler
// 地址：0x295c38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciCommandReqHandler(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00295964(5,1,*(undefined4 *)(*(int *)(param_1 + 0x1c) + 4),
               *(undefined2 *)(*(int *)(param_1 + 0x1c) + 2),param_4);
  return;
}
