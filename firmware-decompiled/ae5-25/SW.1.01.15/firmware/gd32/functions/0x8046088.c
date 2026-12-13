// 功能：功能未能确认；接收保养里程复位请求，要求反馈时登记超时回调、置位等待标志并转交输入值。调用方含 0x8039600。
// 名称：FUN_08046088
// 地址：0x8046088
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08046088(undefined4 param_1,int param_2)

{
  if (param_2 == 1) {
    DAT_2000e62d = DAT_2000e62d | 0x20;
    FUN_08018c4c(&LAB_08040a68_1);
    FUN_08018be4(&LAB_08040a68_1,3000);
    FUN_0801c088(param_1);
    return;
  }
  return;
}
