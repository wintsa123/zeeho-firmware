// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c11e、FUN_ram_02e104bc、FUN_ram_02e6869e，使用字符串 "[DFF parser]id3_chunk_size:%d "，并访问全局量 DAT_ram_02ea5b04，根据条件分支处理。
// 名称：FUN_ram_02e10562
// 地址：0x2e10562
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e10562(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_ram_02e6c11e(param_2,&DAT_ram_02ea5b04,3);
  if ((iVar1 == 0) || (iVar1 = FUN_ram_02e6c11e(param_2,&DAT_ram_02eaa1c4,3), iVar1 == 0)) {
    uVar2 = FUN_ram_02e104bc(param_1,param_2,param_3,param_4);
    FUN_ram_02e6869e("[DFF parser]id3_chunk_size:%d\n",uVar2);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
