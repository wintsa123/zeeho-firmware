// 功能：轮询 RS485 接收表，关联计数大于 8 时用超时状态调用对应回调，并清理相关收发计数。
// 名称：FUN_0801da58
// 地址：0x801da58
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0801da58(void)

{
  int iVar1;
  undefined1 *puVar2;

  puVar2 = _DAT_20001690;
  if (_DAT_20001690 < _DAT_2000155c) {
    do {
      iVar1 = FUN_0801d754(*puVar2);
      if ((iVar1 != 0xffff) && (8 < *(byte *)(_DAT_2000168c + iVar1))) {
        (**(code **)(puVar2 + 4))(0,0,1);
        *(undefined1 *)(_DAT_2000168c + iVar1) = 0;
        iVar1 = FUN_0801d70c(*(undefined2 *)(puVar2 + 2));
        if (iVar1 != 0xffff) {
          *(undefined1 *)(_DAT_20001684 + iVar1) = 0;
        }
      }
      puVar2 = puVar2 + 8;
    } while (puVar2 < _DAT_2000155c);
  }
  return;
}
