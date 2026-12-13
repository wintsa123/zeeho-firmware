// 功能：功能未能确认；函数体调用了 FUN_0009d060、FUN_0001fd38。
// 名称：FUN_0001fdc0
// 地址：0x1fdc0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001fdc0(uint param_1,uint param_2)

{
  undefined1 auStack_2c [40];

  param_1 = param_1 & ~((int)param_1 >> 0x1f);
  if (*(uint *)(DAT_000d9a80 + 0x30) <= param_1) {
    param_1 = *(uint *)(DAT_000d9a80 + 0x30) - 1;
  }
  param_2 = param_2 & ~((int)param_2 >> 0x1f);
  if (*(uint *)(DAT_000d9a80 + 0x34) <= param_2) {
    param_2 = *(uint *)(DAT_000d9a80 + 0x34) - 1;
  }
  FUN_0009d060(auStack_2c,&DAT_000a6b57,param_1 + 1,param_2 + 1);
  FUN_0001fd38(auStack_2c);
  return;
}
