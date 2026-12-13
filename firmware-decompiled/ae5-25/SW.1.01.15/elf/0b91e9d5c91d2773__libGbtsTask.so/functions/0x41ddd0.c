// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041ddd0
// 地址：0x41ddd0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041ddd0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar5 = param_1;
  if (0x8000000 < (param_2 - **(int **)(param_1 + 0x228) & 0xfffffffU)) {
    (*_DAT_0ca00000)(0,&DAT_0a8d0001,1,0x85,param_1,param_2);
    thunk_EXT_FUN_b4031000();
  }
  uVar3 = (param_2 - **(int **)(param_1 + 0x228) & 0xfffffffU) >> 1;
  iVar4 = (uint)*(ushort *)(iVar5 + 0x26c) * 2;
  iVar6 = iVar5;
  uVar1 = thunk_EXT_FUN_b403100a(uVar3,iVar4);
  if (iVar4 * uVar1 < uVar3) {
    uVar1 = uVar1 + 1;
  }
  if ((uVar1 <= *(ushort *)(iVar5 + 0x270)) &&
     (*(char *)((uint)*(byte *)(iVar6 + 0x1f2) * 0x50 + 0x78e80046) == '\x10')) {
    uVar1 = *(ushort *)(iVar5 + 0x270) + 1;
  }
  uVar3 = 0;
  iVar4 = iVar6;
  if (uVar1 != 0) {
    do {
      (*_DAT_fffc0001)(iVar4);
      iVar2 = (uint)*(byte *)(iVar6 + 0x1f2) * 0x50;
      uVar3 = uVar3 + 1;
      *(uint *)(iVar2 + -0x7a23ffd4) =
           *(int *)(iVar2 + -0x7a23ffd4) + (uint)*(ushort *)(iVar5 + 0x26c) * 4 & 0xfffffff;
    } while (uVar3 < uVar1);
  }
  *(uint *)(iVar4 + 0xf8) =
       *(uint *)((uint)*(byte *)(iVar6 + 0x1f2) * 0x50 + 0x78e80031) & 0xfffc0001;
  if (param_3 == 0) {
    uVar1 = 1;
  }
  else if (uVar1 == 0) {
    return;
  }
  uVar3 = 0;
  do {
    (*_DAT_53a80fff)(iVar4 + 0x1e9);
    uVar3 = uVar3 + 1;
  } while (uVar3 < uVar1);
  return;
}
