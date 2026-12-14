// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099060、FUN_00061728、FUN_00095c74、FUN_000616d4，操作全局量 DAT_000d9434、DAT_000d9468，根据条件分支处理，包含循环遍历。
// 名称：FUN_000618a0
// 地址：0x618a0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000618a0(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;

  uVar2 = FUN_00099060(0x240);
  FUN_00061728(param_1,0x39,uVar2);
  iVar3 = FUN_00095c74(param_1 + 0xf0);
  iVar6 = 0;
  uVar5 = 1;
  do {
    if (((int)(uint)(byte)(&DAT_000d9434)[(int)uVar5 >> 3] >> (uVar5 & 7)) << 0x1f < 0) {
      iVar4 = param_1 + iVar6;
      iVar6 = iVar6 + 1;
      *(char *)(iVar4 + iVar3 + 0xf2) = (char)uVar5;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 != 0xff);
  if (iVar6 != 0) {
    *(char *)(param_1 + iVar3 + 0xf1) = (char)iVar6;
    *(undefined1 *)(param_1 + iVar3 + 0xf0) = 0x37;
    *(undefined1 *)(iVar6 + param_1 + iVar3 + 0xf2) = 0xff;
  }
  if (DAT_000d9468 != 0) {
    FUN_000616d4(param_1);
  }
  if (DAT_000d946c != 0) {
    FUN_000616d4(param_1);
  }
  if (DAT_000d9470 != 0) {
    FUN_000616d4(param_1);
  }
  if ((DAT_000d9a98 << 0xb < 0) && (*(int *)(param_1 + 0xc) == 0)) {
    uVar1 = FUN_00099060(0x8000);
    *(ushort *)(param_1 + 10) = uVar1 | *(ushort *)(param_1 + 10);
  }
  for (puVar7 = DAT_000d9460; puVar7 != (undefined4 *)0x0; puVar7 = (undefined4 *)puVar7[1]) {
    FUN_000616d4(param_1,*puVar7);
  }
  return;
}
