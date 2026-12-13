// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x24 处的操作。
// 名称：FUN_000de300
// 地址：0xde300
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000de300(int param_1,undefined4 param_2,uint param_3,int param_4,undefined1 param_5,
                 undefined *param_6)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)FUN_000dc400(0x20,0);
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  *(char *)(puVar1 + 3) = (char)param_4;
  *(undefined1 *)((int)puVar1 + 0xd) = param_5;
  *puVar1 = 0;
  if (param_6 == (undefined *)0x0) {
    param_6 = &DAT_00115a58;
  }
  FUN_000e2d38((int)puVar1 + 0xe,param_6,0x10);
  iVar2 = *(int *)(param_1 + 0x24);
  if (iVar2 == 0) {
    *puVar1 = 0;
    *(undefined4 **)(param_1 + 0x28) = puVar1;
    *(undefined4 **)(param_1 + 0x2c) = puVar1;
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  else {
    *puVar1 = 0;
    **(undefined4 **)(param_1 + 0x2c) = puVar1;
    *(int *)(param_1 + 0x24) = iVar2 + 1;
    *(undefined4 **)(param_1 + 0x2c) = puVar1;
  }
  if ((param_4 != 0) && (*(uint *)(param_1 + 8) < param_3)) {
    *(uint *)(param_1 + 8) = param_3;
  }
  return;
}
