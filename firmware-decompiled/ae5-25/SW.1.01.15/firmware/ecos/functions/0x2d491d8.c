// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02d24fc2、FUN_ram_02d19e3c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d491d8
// 地址：0x2d491d8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d491d8(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;

  FUN_ram_02d10b6c(&local_1c,0,0xc);
  local_1c = 10;
  iVar1 = FUN_ram_02d24fc2(0xc02,&local_1c,0xc);
  if (iVar1 < 0) {
    return 0xfffffffc;
  }
  if ((local_14 == 0) || (puVar2 = (undefined4 *)FUN_ram_02d19e3c(), puVar2 == (undefined4 *)0x0)) {
    return 0xfffffffe;
  }
  uVar3 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar3;
  return local_18;
}
