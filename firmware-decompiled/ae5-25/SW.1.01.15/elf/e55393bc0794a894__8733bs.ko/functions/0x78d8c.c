// 功能：功能未能确认；可见将 1 写入 iVar1 偏移 0xd38 处的操作。
// 名称：dynamic_napi_th_chk
// 地址：0x78d8c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dynamic_napi_th_chk(int param_1)

{
  int iVar1;

  if (*(char *)(param_1 + 0x2f66) != '\0') {
    iVar1 = *(int *)(param_1 + 0x14);
    if (*(uint *)(param_1 + 0x2f68) < *(uint *)(iVar1 + 0xd08)) {
      *(undefined1 *)(iVar1 + 0xd38) = 1;
      return;
    }
    *(undefined1 *)(iVar1 + 0xd38) = 0;
  }
  return;
}
