// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00420048
// 地址：0x420048
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00420048(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;

  if (param_1 == 0) {
    (*_DAT_78c40001)(0,&DAT_0ca00000,_DAT_70900011 & 8,0x85);
  }
  else {
    *(undefined1 *)(param_1 + 0x294) = DAT_497c0018;
    thunk_EXT_FUN_b4031002(param_1);
    iVar2 = (*_DAT_497c0000)();
    if ((int)((uint)*(byte *)(iVar2 + 1) << 0x19) < 0) {
      uVar3 = *(uint *)(param_1 + 600);
      if (_DAT_04e0000d == 0x31600000) {
        *(undefined1 *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + 0x70900042) = 1;
        if (*(char *)(param_1 + 0x27e) == '\x01') {
          uVar3 = *(int *)(param_1 + 0x25c) << 0x1c | *(uint *)(param_1 + 600) >> 4;
        }
      }
      else {
        *(undefined1 *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + 0x70900042) = DAT_78c40008;
        DAT_78c40008 = 0;
      }
      uVar3 = uVar3 & 0xffff ^ uVar3 >> 0x10;
      *(short *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + 0x70900039) = (short)uVar3;
      iVar2 = (uint)*(byte *)(param_1 + 0x1f2) * 0x50;
      uVar1 = FUN_00425d78(&DAT_7090003b + iVar2,*(byte *)(param_1 + 0x27c) & 0x1f,uVar3,
                           *(undefined2 *)(param_1 + 0x288),0,*(undefined1 *)(iVar2 + 0x70900042));
      *(undefined1 *)(param_1 + 0x28b) = uVar1;
      return;
    }
  }
  return;
}
