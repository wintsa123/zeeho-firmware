// 功能：QCA6125 补丁 0x38fd6，仅在原处理返回零且第四参数为 0 或 3 时，将输入字段同步到 +0x280 所指记录。
// 名称：FUN_000fe656
// 地址：0xfe656
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x38fd6 独立重导。正文中的绝对地址按内层镜像解释。
void FUN_000fe656(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;

  iVar1 = func_0x00055ca4();
  if ((iVar1 == 0) && ((piVar2 = (int *)(param_1 + 0x280), param_4 == 0 || (param_4 == 3)))) {
    *(undefined1 *)(*piVar2 + 0x1e) = *(undefined1 *)(param_2 + 0xf);
    *(undefined1 *)(*piVar2 + 0x1f) = *(undefined1 *)(param_2 + 0x10);
    *(undefined1 *)(*piVar2 + 0x1c) = *(undefined1 *)(param_2 + 0xd);
    *(undefined1 *)(*piVar2 + 0x1d) = *(undefined1 *)(param_2 + 0xe);
  }
  return;
}
