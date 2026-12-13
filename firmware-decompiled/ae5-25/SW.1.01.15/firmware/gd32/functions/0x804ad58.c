// 功能：反复调用字符查找例程并保留最后一次命中的地址，目标为零时转到串尾查找。
// 名称：FUN_0804ad58
// 地址：0x804ad58
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_0804ad58(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_2 == 0) {
    iVar1 = FUN_0804ad3e();
    return iVar1;
  }
  iVar1 = 0;
  while (iVar2 = FUN_0804ad3e(param_1,param_2), iVar2 != 0) {
    param_1 = iVar2 + 1;
    iVar1 = iVar2;
  }
  return iVar1;
}
