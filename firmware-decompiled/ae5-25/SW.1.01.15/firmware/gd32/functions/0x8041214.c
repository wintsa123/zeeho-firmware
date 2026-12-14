// 功能：巡航超越设置请求。要求反馈时置等待位，重新登记 3000 个计时单位的超时回调 0x8040b8c，并按配置决定是否下发。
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
