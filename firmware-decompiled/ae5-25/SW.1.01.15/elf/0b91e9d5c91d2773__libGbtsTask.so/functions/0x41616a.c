// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041616a
// 地址：0x41616a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041616a(int param_1,int param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  pcVar1 = _DAT_52e40001;
  if (param_2 != 0) {
    (*_DAT_52e40001)(param_1,param_2,param_3,param_3,0,0);
    return;
  }
  uVar3 = (uint)*(byte *)(param_1 + 0x133);
  uVar4 = (uint)*(byte *)(param_1 + 0x132);
  if (uVar4 < uVar3) {
    iVar2 = thunk_EXT_FUN_b403100a(uVar3,uVar4);
    uVar3 = uVar4 * iVar2 & 0xff;
  }
  else if (uVar3 < uVar4) {
    iVar2 = thunk_EXT_FUN_b403100a(uVar4,uVar3);
    uVar4 = uVar3 * iVar2 & 0xff;
  }
  (*pcVar1)(param_1,0,param_3 * uVar4 & 0xffff,param_3 * uVar3 & 0xffff,
            *(undefined2 *)(param_1 + 0x12a),*(undefined2 *)(param_1 + 0x142));
  return;
}
