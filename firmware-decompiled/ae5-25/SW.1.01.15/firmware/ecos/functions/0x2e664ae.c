// 功能：功能未能确认；可见将 param_1 写入 puVar1 偏移 2 处的操作。
// 名称：FUN_ram_02e664ae
// 地址：0x2e664ae
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e664ae(int param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  int unaff_gp;

  FUN_ram_02e6869e(unaff_gp + -0x2408c,unaff_gp + -0x23f60,0x38);
  if (param_2 == (undefined4 *)0x0) {
    return 4;
  }
  uVar2 = param_1 + 0x33U & 0xffffffe0;
  puVar1 = (undefined2 *)FUN_ram_02d1b4fc(uVar2);
  if (puVar1 == (undefined2 *)0x0) {
    FUN_ram_02e6869e(unaff_gp + -0x24068);
    return 6;
  }
  FUN_ram_02d10b6c(puVar1,0,uVar2);
  *puVar1 = 0x1234;
  *(uint *)(puVar1 + 8) = uVar2;
  puVar1[1] = 0;
  *(int *)(puVar1 + 2) = param_1;
  *(undefined4 *)(puVar1 + 6) = 0;
  *(undefined4 *)(puVar1 + 4) = 0;
  *param_2 = puVar1;
  FUN_ram_02e6869e(unaff_gp + -0x24028,puVar1,puVar1 + 10,param_1);
  return 0;
}
