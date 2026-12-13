// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010eb2a
// 地址：0x10eb2a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010eb2a(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;

  if (param_1 == 0) {
    (*(code *)0xfc)(0,0x4e2,set_check_type & 8,0x85);
  }
  else {
    *(undefined1 *)(param_1 + 0x294) = DAT_00000538;
    thunk_EXT_FUN_100365e2(param_1);
    iVar2 = (*(code *)0x43707363)();
    if ((int)((uint)*(byte *)(iVar2 + 1) << 0x19) < 0) {
      uVar3 = *(uint *)(param_1 + 600);
      if (_DAT_000004ec == "_end") {
        (&DAT_00058619)[(uint)*(byte *)(param_1 + 0x1f2) * 0x50] = 1;
        if (*(char *)(param_1 + 0x27e) == '\x01') {
          uVar3 = *(int *)(param_1 + 0x25c) << 0x1c | *(uint *)(param_1 + 600) >> 4;
        }
      }
      else {
        (&DAT_00058619)[(uint)*(byte *)(param_1 + 0x1f2) * 0x50] = DAT_000578cb;
        DAT_000578cb = 0;
      }
      uVar3 = uVar3 & 0xffff ^ uVar3 >> 0x10;
      *(short *)(&DAT_00058610 + (uint)*(byte *)(param_1 + 0x1f2) * 0x50) = (short)uVar3;
      iVar2 = (uint)*(byte *)(param_1 + 0x1f2) * 0x50;
      uVar1 = FUN_0011485a(&DAT_00058612 + iVar2,*(byte *)(param_1 + 0x27c) & 0x1f,uVar3,
                           *(undefined2 *)(param_1 + 0x288),0,(&DAT_00058619)[iVar2]);
      *(undefined1 *)(param_1 + 0x28b) = uVar1;
      return;
    }
  }
  return;
}
