// 功能：功能未能确认；根据 **(undefined2 **)(param_1 + 0x24) 分派处理分支。
// 名称：CsrTmBlueCoreBccmdMsgHandler
// 地址：0x2973f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrTmBlueCoreBccmdMsgHandler(int param_1)

{
  switch(**(undefined2 **)(param_1 + 0x24)) {
  case 0x8002:
    FUN_00297220();
    return;
  case 0x8003:
    FUN_0029736c();
    return;
  case 0x8004:
    FUN_0029737c();
    return;
  case 0x8007:
    FUN_00297148();
  }
  return;
}
