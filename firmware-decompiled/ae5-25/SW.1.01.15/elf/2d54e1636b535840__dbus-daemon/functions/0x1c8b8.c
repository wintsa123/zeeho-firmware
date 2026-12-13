// 功能：功能未能确认；根据 param_1 分派处理分支。
// 名称：FUN_0001c8b8
// 地址：0x1c8b8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001c8b8(undefined4 param_1,byte param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_0003059c(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = param_1;
    *puVar1 = 1;
    *(byte *)(puVar1 + 2) = *(byte *)(puVar1 + 2) & 0xfe | param_2 & 1;
    switch(param_1) {
    case 0:
    case 1:
      puVar1[3] = 0;
      *(byte *)(puVar1 + 9) = *(byte *)(puVar1 + 9) & 0xfd | (param_2 & 1) << 1;
      break;
    case 3:
    case 4:
      puVar1[3] = 0xffffffff;
      return;
    }
  }
  return;
}
