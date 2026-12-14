// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d16bb0、FUN_ram_02e3a33e、FUN_ram_02e6869e，使用字符串 "set Colorbar of GSCL[%d] enable:%d, mode:%d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d18b3a
// 地址：0x2d18b3a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d18b3a(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  uVar1 = FUN_ram_02d16bb0(param_1 + 4,&local_1c);
  uVar1 = FUN_ram_02d16bb0(uVar1,&local_18);
  FUN_ram_02d16bb0(uVar1,&local_14);
  iVar2 = local_1c;
  if (2 < local_1c) {
    iVar2 = 0;
  }
  FUN_ram_02e3a33e(iVar2,local_18,local_14);
  FUN_ram_02e6869e("set Colorbar of GSCL[%d] enable:%d, mode:%d\n",local_1c,local_18,local_14);
  return 0;
}
