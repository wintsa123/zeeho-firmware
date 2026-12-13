// 功能：功能未能确认；可见循环处理逻辑。
// 名称：getIndexFromShandle
// 地址：0x11aaa4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011aae0) */

void getIndexFromShandle(int param_1,uint param_2)

{
  int iVar1;

  iVar1 = 0;
  while ((*(char *)(param_1 + 0x25) == '\0' || (*(byte *)(param_1 + 0x2b) != param_2))) {
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 0x30;
    if (iVar1 == 3) {
      return;
    }
  }
  return;
}
