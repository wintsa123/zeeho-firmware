// 功能：实现 core_str2uint64：处理相关业务逻辑；调用 CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：core_str2uint64
// 地址：0x32f8c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 core_str2uint64(byte *param_1,int param_2,uint *param_3)

{
  ulonglong uVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  uVar5 = 0;
  uVar6 = 0;
  pbVar2 = param_1;
  while( true ) {
    if (pbVar2 == param_1 + param_2) {
      *param_3 = uVar5;
      param_3[1] = uVar6;
      return 0;
    }
    uVar7 = (uint)*pbVar2;
    if (9 < uVar7 - 0x30) break;
    uVar1 = (ulonglong)uVar5;
    uVar3 = (uint)(uVar1 * 10);
    uVar4 = uVar3 - 0x30;
    uVar5 = uVar4 + uVar7;
    uVar6 = uVar6 * 10 + (int)(uVar1 * 10 >> 0x20) + -1 + (uint)(0x2f < uVar3) +
            (uint)CARRY4(uVar4,uVar7);
    pbVar2 = pbVar2 + 1;
  }
  return 0xfffffefe;
}
