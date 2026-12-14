// 功能：QCA6125 补丁 0x47546，按类型 0x46 选择 0x7c 字节记录的 +0x34 或另一记录的 +0xbc，检查是否已有对象，按需提交计时回调。
// 名称：FUN_0010cbc6
// 地址：0x10cbc6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x47546 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010cbc6(int param_1,int param_2,undefined4 *param_3,int param_4,undefined2 param_5)

{
  undefined2 *puVar1;
  int iVar2;
  undefined1 uVar3;
  uint uVar4;
  int *piVar5;
  uint uStack_30;
  uint uStack_2c;
  uint *puStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  int iStack_18;

  if (param_2 == 0x46) {
    piVar5 = (int *)(param_1 * 0x7c + *_DAT_00047660 + 0x34);
  }
  else {
    piVar5 = (int *)(param_1 * 0xe8 + *_DAT_00047654 + 0xbc);
  }
  if ((*piVar5 == 0) &&
     (iStack_24 = param_1, iStack_20 = param_2, puStack_1c = param_3, iStack_18 = param_4,
     (*(code *)*_DAT_00047658)(&puStack_28), puVar1 = _DAT_0004765c, puStack_28 != (uint *)0x0)) {
    *piVar5 = (int)puStack_28;
    uStack_30 = (uint)*(byte *)(puVar1 + 3);
    uStack_2c = 1;
    uVar4 = FUN_0011485a(puVar1 + 1,0,*puVar1,puVar1[2]);
    *(char *)(puVar1 + 3) = (char)uVar4;
    puVar1[2] = puVar1[2] + 1;
    if (((uint)*(byte *)((int)puVar1 + (uVar4 >> 3) + 7) & 1 << (uVar4 & 7)) == 0) {
      uStack_30 = 1;
      uVar3 = FUN_00114886(_DAT_00047668,puVar1[1],uVar4,*(undefined1 *)(_DAT_00047664 + 0x11));
      *(undefined1 *)(puVar1 + 3) = uVar3;
    }
    *(undefined1 *)(piVar5 + 3) = *(undefined1 *)(puVar1 + 3);
    *(char *)(puStack_28 + 5) = (char)param_2;
    *(undefined2 *)(puStack_28 + 4) = param_5;
    *(char *)(puStack_28 + 1) = (char)param_1;
    iVar2 = _DAT_00047a68;
    *(undefined4 *)(_DAT_00047a68 + 0x30) = *puStack_1c;
    *(uint *)(iVar2 + 0x34) = (uint)*(ushort *)(puStack_1c + 1);
    (*(code *)*_DAT_00047a6c)(iStack_18 << 4,&uStack_30);
    *(uint *)(iVar2 + 0x38) = uStack_30;
    *(uint *)(iVar2 + 0x3c) = uStack_2c & 0xffff;
    *(undefined4 *)(iVar2 + 0x2c) = _DAT_00047a70;
    piVar5[1] = *(uint *)(iVar2 + 0x38);
    *(short *)(piVar5 + 2) = (short)*(undefined4 *)(iVar2 + 0x3c);
    *puStack_28 = piVar5[1] & _DAT_00047a74;
    uVar4 = piVar5[1];
    puStack_28[3] = piVar5[2];
    puStack_28[2] = uVar4;
    (*(code *)*_DAT_00047a7c)(puStack_28,*(undefined4 *)(_DAT_00047a78 + 0x14));
  }
  return;
}
