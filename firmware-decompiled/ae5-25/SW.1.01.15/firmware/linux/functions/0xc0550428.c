// 功能：功能未能确认；通过 iVar5 + 0x20 处的函数指针间接调用。
// 名称：clk_composite_set_rate_and_parent
// 地址：0xc0550428
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
clk_composite_set_rate_and_parent
          (undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;

  puVar2 = (undefined4 *)param_1[0x18];
  iVar5 = param_1[0x1b];
  iVar3 = param_1[0x1a];
  puVar4 = (undefined4 *)param_1[0x17];
  puVar2[1] = param_1[1];
  *puVar2 = *param_1;
  puVar4[1] = param_1[1];
  *puVar4 = *param_1;
  uVar1 = (**(code **)(iVar5 + 0x20))(puVar2,param_3);
  if (param_2 < uVar1) {
    (**(code **)(iVar5 + 0x34))(puVar2,param_2,param_3);
    (**(code **)(iVar3 + 0x2c))(puVar4,param_4);
    return 0;
  }
  (**(code **)(iVar3 + 0x2c))(puVar4,param_4);
  (**(code **)(iVar5 + 0x34))(puVar2,param_2,param_3);
  return 0;
}
