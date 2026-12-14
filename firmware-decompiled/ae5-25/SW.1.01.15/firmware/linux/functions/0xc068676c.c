// 功能：IPv4 BEET模式输出：在已封装报文前后插入/移动BEET（IPIP+BEEP）头，设置协议字段并返回。
// 名称：xfrm4_beet_output
// 地址：0xc068676c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm4_beet_output(int param_1,int param_2)

{
  code *pcVar1;
  uint __n;
  int iVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;

  uVar7 = (uint)*(byte *)(param_2 + 0x3c);
  iVar9 = 8 - (uVar7 & 4);
  if (uVar7 == 0) {
    iVar9 = 0;
  }
  iVar2 = *(int *)(param_2 + 0xa4);
  uVar4 = ((*(byte *)(param_2 + 0x38) - 0x14) -
          ((short)*(undefined4 *)(param_1 + 0xac) + (short)iVar9)) +
          ((short)*(undefined4 *)(param_2 + 0xa8) - (short)iVar2);
  *(ushort *)(param_2 + 0x98) = uVar4;
  bVar10 = *(short *)(param_1 + 0x5c) != 10;
  if (bVar10) {
    uVar4 = uVar4 + 8;
  }
  if (bVar10) {
    *(ushort *)(param_2 + 0x98) = uVar4;
  }
  *(ushort *)(param_2 + 0x9a) = uVar4 + 9;
  *(ushort *)(param_2 + 0x96) = uVar4 + 0x14;
  *(undefined1 *)(iVar2 + (uint)uVar4) = 0x45;
  iVar2 = iVar2 + (uint)uVar4;
  *(undefined1 *)(iVar2 + 9) = *(undefined1 *)(param_2 + 0x3b);
  *(undefined1 *)(iVar2 + 1) = *(undefined1 *)(param_2 + 0x39);
  *(undefined2 *)(iVar2 + 4) = *(undefined2 *)(param_2 + 0x34);
  *(undefined2 *)(iVar2 + 6) = *(undefined2 *)(param_2 + 0x36);
  *(undefined1 *)(iVar2 + 8) = *(undefined1 *)(param_2 + 0x3a);
  iVar9 = (uint)*(byte *)(param_2 + 0x38) - iVar9;
  uVar5 = *(int *)(param_2 + 0x54) - iVar9;
  *(uint *)(param_2 + 0x54) = uVar5;
  if (uVar5 < *(uint *)(param_2 + 0x58)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0686822);
    (*pcVar1)();
  }
  iVar3 = *(int *)(param_2 + 0xa8);
  uVar5 = (uint)*(ushort *)(param_2 + 0x98);
  iVar6 = *(int *)(param_2 + 0xa4);
  iVar2 = iVar3 + iVar9;
  *(int *)(param_2 + 0xa8) = iVar2;
  iVar8 = iVar6 + uVar5;
  if (uVar7 != 0) {
    __n = ~uVar7 & 4;
    *(char *)(iVar2 + 1) = (char)((int)uVar7 >> 3);
    *(char *)(iVar2 + 2) = (char)__n;
    *(undefined1 *)(iVar3 + iVar9) = *(undefined1 *)(iVar8 + 9);
    if (__n != 0) {
      mmioset((void *)(iVar2 + 4),1,__n);
    }
    *(undefined1 *)(iVar8 + 9) = 0x5e;
    *(byte *)(iVar6 + uVar5) = *(byte *)(iVar6 + uVar5) & 0xf0 | 5;
  }
  *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(param_1 + 0x1c);
  return 0;
}
