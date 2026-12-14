// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a41a、FUN_ram_02d10b6c、FUN_ram_02d24fc2、FUN_ram_02d19e3c、FUN_ram_02d1a55c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d490ea
// 地址：0x2d490ea
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02d490ea(undefined1 param_1,undefined2 param_2,undefined2 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int unaff_gp;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  int local_24;

  FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + -0x1e228));
  FUN_ram_02d10b6c(&local_34,0,0x14);
  local_34 = 0xe;
  local_2c = param_1;
  local_2a = param_2;
  local_28 = param_3;
  iVar1 = FUN_ram_02d24fc2(0xc02,&local_34,0x14);
  if (iVar1 < 0) {
    uVar3 = 0xfffffffc;
  }
  else {
    if ((local_24 == 0) || (puVar2 = (undefined4 *)FUN_ram_02d19e3c(), puVar2 == (undefined4 *)0x0))
    {
      FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1e228));
      return 0xfffffffe;
    }
    uVar3 = puVar2[1];
    *param_4 = *puVar2;
    param_4[1] = uVar3;
    uVar3 = local_30;
  }
  FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1e228));
  return uVar3;
}
