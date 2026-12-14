// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e34840、FUN_ram_02d16bb0，读写参数对象字段，返回处理结果，反编译提示：通过 iVar1 + 0x108 处的函数指针间接调用。
// 名称：FUN_ram_02d1912c
// 地址：0x2d1912c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1912c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;

  iVar1 = FUN_ram_02e34840();
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  uVar2 = FUN_ram_02d16bb0(param_1 + 2,&local_34);
  uVar2 = FUN_ram_02d16bb0(uVar2,&local_2c);
  uVar2 = FUN_ram_02d16bb0(uVar2,&local_30);
  FUN_ram_02d16bb0(uVar2,&local_28);
  (**(code **)(iVar1 + 0x108))(&local_24,*(code **)(iVar1 + 0x108));
  (**(code **)(iVar1 + 300))
            (local_24 & 0xff,2,local_2c & 0xff,local_30 & 0xff,local_28 & 0xff,
             *(code **)(iVar1 + 300));
  (**(code **)(iVar1 + 0x1e0))(*(code **)(iVar1 + 0x1e0));
  return 0;
}
