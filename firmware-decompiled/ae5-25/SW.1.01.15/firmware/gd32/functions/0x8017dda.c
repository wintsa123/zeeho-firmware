// 功能：功能未能确认；检查 cVar2 == '\0'；调用 0x8014390、0x8017ad8；调用方含 0x8017e5c。
// 名称：FUN_08017dda
// 地址：0x8017dda
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

char FUN_08017dda(int param_1,int param_2)

{
  ushort uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int local_18;
  short local_14;

  uVar1 = *(ushort *)(param_2 + 0x22);
  uVar3 = (uint)(byte)uVar1;
  local_18 = uVar3 + 0x1a + param_2;
  iVar4 = 8 - uVar3;
  if (iVar4 < (int)((uint)*(ushort *)(param_2 + 0x14) - (uint)*(ushort *)(param_2 + 0x16))) {
    local_14 = (short)iVar4;
  }
  else {
    local_14 = *(ushort *)(param_2 + 0x14) - *(ushort *)(param_2 + 0x16);
  }
  cVar2 = FUN_08014390(*(undefined2 *)(param_1 + 2),&local_18,0,param_2 + 0x18);
  *(short *)(param_2 + 0x22) = *(short *)(param_2 + 0x22) + local_14;
  *(short *)(param_2 + 0x16) = *(short *)(param_2 + 0x16) + local_14;
  if (cVar2 == '\0') {
    local_18 = param_2 + 0x1a;
    local_14 = local_14 + (uVar1 & 0xff);
    *(uint *)(param_2 + 4) = *(ushort *)(param_1 + 8) + 1;
    *(undefined1 *)(param_2 + 0x10) = 9;
    iVar4 = FUN_08017ad8(param_1,param_2,&local_18);
    cVar2 = iVar4 != 0;
  }
  return cVar2;
}
