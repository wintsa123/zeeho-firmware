// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f8478
// 地址：0x3f8478
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003f8478(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  uVar5 = *(uint *)(&DAT_85dc0011 + (uint)*(byte *)(param_1 + 0x1f2) * 0x50);
  iVar1 = (*_DAT_39200005)();
  iVar4 = (uint)*(byte *)(param_1 + 0x1f2) * 0x50;
  uVar2 = thunk_EXT_FUN_b403100a
                    (*(int *)(iVar4 + -0x7a23fff3) << 3,
                     (iVar1 - *(int *)(iVar4 + -0x7a23fff7) & 0xfffffffU) * 10 >> 5);
  if (((uVar5 < uVar2) && (1 < uVar2 - uVar5)) || ((uVar2 < uVar5 && (1 < uVar5 - uVar2)))) {
    *(uint *)(&DAT_85dc0011 + iVar4) = uVar2;
    (*_DAT_18440000)(0xad500000,1,0,&DAT_85dc0011 + (uint)*(byte *)(param_1 + 0x1f2) * 0x50,4);
    if (DAT_280a000f != '\n') {
      FUN_00428010(param_1);
    }
  }
  uVar3 = (*_DAT_7a2c0001)();
  *(undefined4 *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + -0x7a23fff7) = uVar3;
  *(undefined4 *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + -0x7a23fff3) = 0;
  return;
}
