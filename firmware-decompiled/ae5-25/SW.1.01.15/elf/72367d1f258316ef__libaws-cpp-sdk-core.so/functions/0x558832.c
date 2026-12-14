// 功能：CRC 按8字节展开查表计算：每轮处理两个字，使用8次表项查表更新中间校验值，尾部转交4字节处理函数。
// 名称：FUN_00558832
// 地址：0x558832
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00558832(uint *param_1,int param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  uint local_34;
  int local_10;
  uint *local_c;

  local_34 = param_3;
  local_c = param_1;
  for (local_10 = param_2; 7 < local_10; local_10 = local_10 + -8) {
    puVar2 = local_c + 1;
    local_34 = *local_c ^ local_34;
    local_c = local_c + 2;
    uVar3 = *puVar2;
    local_34 = *(uint *)(param_4 + (uVar3 >> 0x18) * 4) ^
               *(uint *)(param_4 + ((uVar3 & 0xff) + 0x300) * 4) ^
               *(uint *)(param_4 + ((uVar3 >> 8 & 0xff) + 0x200) * 4) ^
               *(uint *)(param_4 + ((uVar3 >> 0x10 & 0xff) + 0x100) * 4) ^
               *(uint *)(param_4 + ((local_34 >> 0x18) + 0x400) * 4) ^
               *(uint *)(param_4 + ((local_34 & 0xff) + 0x700) * 4) ^
               *(uint *)(param_4 + ((local_34 >> 8 & 0xff) + 0x600) * 4) ^
               *(uint *)(param_4 + ((local_34 >> 0x10 & 0xff) + 0x500) * 4);
  }
  uVar1 = FUN_0055879c((int)param_1 + (param_2 - local_10),local_10,local_34,param_4);
  return uVar1;
}
