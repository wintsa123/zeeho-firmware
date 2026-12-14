// 功能：初始化 VC 显示驱动：绑定 console 驱动、设置模块引用与 unimap，调用驱动的 con_init 并计算字符宽度与屏幕缓冲大小。
// 名称：visual_init
// 地址：0xc055f9b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void visual_init(int param_1,int param_2,undefined4 param_3)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;

  if (*(undefined4 **)(param_1 + 0xd0) != (undefined4 *)0x0) {
    module_put(**(undefined4 **)(param_1 + 0xd0));
  }
  puVar3 = _DAT_c0848c28;
  *(undefined4 **)(param_1 + 0xd0) = _DAT_c0848c28;
  puVar2 = *(undefined4 **)(&DAT_c0848624 + param_2 * 4);
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined4 **)(param_1 + 0xd0) = puVar2;
    puVar3 = puVar2;
  }
  __module_get(*puVar3);
  *(short *)(param_1 + 0xa8) = (short)param_2;
  *(undefined1 **)(param_1 + 0x1ec) = &DAT_c0848c2c;
  if (*(int *)(param_1 + 500) != 0) {
    con_free_unimap(param_1);
  }
  *(undefined4 *)(param_1 + 0x1f0) = 0;
  *(undefined2 *)(param_1 + 0x100) = 0;
  *(byte *)(param_1 + 0x17a) = *(byte *)(param_1 + 0x17a) & 0x7f;
  *(undefined2 *)(param_1 + 0xe8) = 0;
  *(undefined2 *)(param_1 + 0x1e8) = 200;
  *(undefined1 *)(param_1 + 0x1f8) = 0;
  *(int *)(param_1 + 500) = param_1 + 0x1f0;
  (**(code **)(*(int *)(param_1 + 0xd0) + 8))(param_1,param_3);
  sVar1 = *(short *)(param_1 + 0xe8);
  if (sVar1 == 0) {
    if (*(char *)(param_1 + 0x17a) < '\0') {
      sVar1 = 0x7700;
    }
    else {
      sVar1 = 0x800;
    }
    *(short *)(param_1 + 0xe8) = sVar1;
  }
  *(short *)(param_1 + 0xea) = sVar1;
  iVar4 = *(int *)(param_1 + 0xac) * 2;
  *(int *)(param_1 + 0xb4) = iVar4;
  *(int *)(param_1 + 0xd8) = iVar4 * *(int *)(param_1 + 0xb0);
  return;
}
