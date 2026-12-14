// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d1b4fc、FUN_ram_02d10b6c，根据条件分支处理，读写参数对象字段，返回处理结果。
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
