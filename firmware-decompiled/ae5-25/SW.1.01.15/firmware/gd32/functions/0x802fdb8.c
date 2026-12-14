// 功能：确认 CAN 控制器模式，当前模式等于请求模式时清除等待标志，将确认值写入控制器记录偏移 3。由 0x802f244 的间接调用进入。
// 名称：FUN_0802fdb8
// 地址：0x802fdb8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0802fdb8(undefined4 param_1,uint param_2)

{
  int iVar1;
  byte bStack_9;

  if (DAT_20000224 == '\0') {
    return;
  }
  iVar1 = FUN_0802f58c(param_1,&bStack_9);
  if (iVar1 == 0) {
    iVar1 = _DAT_2000022c + (uint)bStack_9 * 4;
    if ((*(char *)(iVar1 + 1) != '\0') && (*(byte *)(iVar1 + 2) == param_2)) {
      *(undefined1 *)(iVar1 + 1) = 0;
    }
    *(char *)(iVar1 + 3) = (char)param_2;
  }
  return;
}
