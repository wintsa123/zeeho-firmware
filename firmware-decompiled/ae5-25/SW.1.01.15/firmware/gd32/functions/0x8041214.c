// 功能：功能未能确认；更新巡航超越配置，需反馈时重设一次性定时器，按保存结果更新请求值。调用方含 0x8025fd0。
// 名称：FUN_08041214
// 地址：0x8041214
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08041214(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;

  iVar2 = FUN_0802248c();
  if (param_2 == 1) {
    DAT_2000e62c = DAT_2000e62c | 0x80;
    FUN_08018c4c(&LAB_08040b8c_1);
    FUN_08018be4(&LAB_08040b8c_1,3000);
    if (iVar2 == 1) {
      cVar1 = FUN_080224fc();
      FUN_0801c274(cVar1 + '\x01');
    }
    FUN_08021790();
  }
  return;
}
