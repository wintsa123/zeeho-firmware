// 功能：功能未能确认；可见将 0 写入 puVar1 偏移 5 处的操作。
// 名称：FUN_0007b102
// 地址：0x7b102
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007b102(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  FUN_000204c8(2,"IKEV2: Adding HDR",param_3,param_4,param_4);
  puVar1 = (undefined4 *)FUN_00020f7a(param_2,0x1c);
  *puVar1 = *(undefined4 *)(param_1 + 4);
  puVar1[1] = *(undefined4 *)(param_1 + 8);
  puVar1[2] = *(undefined4 *)(param_1 + 0xc);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  *(char *)(puVar1 + 4) = (char)param_4;
  *(char *)((int)puVar1 + 0x12) = (char)param_3;
  puVar1[3] = uVar2;
  *(undefined1 *)((int)puVar1 + 0x11) = 0x20;
  *(undefined1 *)((int)puVar1 + 0x13) = 0x20;
  *(undefined1 *)(puVar1 + 5) = 0;
  *(undefined1 *)((int)puVar1 + 0x15) = 0;
  *(undefined1 *)((int)puVar1 + 0x16) = 0;
  *(undefined1 *)((int)puVar1 + 0x17) = param_5;
  return;
}
