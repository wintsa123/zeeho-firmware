// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00224890，操作全局量 DAT_0027ca10、DAT_0027ca14，包含循环遍历，返回处理结果。
// 名称：FUN_00224cc0
// 地址：0x224cc0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined8 FUN_00224cc0(undefined4 param_1,undefined4 param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  uint local_28;
  uint local_20;
  uint uStack_1c;
  uint *local_14;

  uVar10 = FUN_00224890(param_1,param_2);
  local_20 = ~(uint)uVar10;
  uStack_1c = ~(uint)((ulonglong)uVar10 >> 0x20);
  local_28 = param_4;
  for (local_14 = param_3; (local_28 != 0 && (((uint)local_14 & 7) != 0));
      local_14 = (uint *)((int)local_14 + 1)) {
    iVar2 = ((uint)(byte)*local_14 ^ uStack_1c >> 0x18) * 8;
    uVar1 = local_20 >> 0x18;
    local_20 = local_20 << 8 ^ *(uint *)(&DAT_0027ca10 + iVar2);
    uStack_1c = (uStack_1c << 8 | uVar1) ^ *(uint *)(&DAT_0027ca14 + iVar2);
    local_28 = local_28 - 1;
  }
  for (; 7 < local_28; local_28 = local_28 - 8) {
    local_20 = *local_14 ^ local_20;
    uStack_1c = local_14[1] ^ uStack_1c;
    iVar2 = (local_20 & 0xff) * 8;
    iVar3 = ((local_20 >> 8 & 0xff) + 0x100) * 8;
    iVar4 = ((local_20 >> 0x10 & 0xff) + 0x200) * 8;
    iVar5 = ((local_20 >> 0x18) + 0x300) * 8;
    iVar6 = ((uStack_1c & 0xff) + 0x400) * 8;
    iVar7 = ((uStack_1c >> 8 & 0xff) + 0x500) * 8;
    iVar8 = ((uStack_1c >> 0x10 & 0xff) + 0x600) * 8;
    iVar9 = ((uStack_1c >> 0x18) + 0x700) * 8;
    local_20 = *(uint *)(&DAT_0027ca10 + iVar9) ^
               *(uint *)(&DAT_0027ca10 + iVar2) ^ *(uint *)(&DAT_0027ca10 + iVar3) ^
               *(uint *)(&DAT_0027ca10 + iVar4) ^ *(uint *)(&DAT_0027ca10 + iVar5) ^
               *(uint *)(&DAT_0027ca10 + iVar6) ^ *(uint *)(&DAT_0027ca10 + iVar7) ^
               *(uint *)(&DAT_0027ca10 + iVar8);
    uStack_1c = *(uint *)(&DAT_0027ca14 + iVar9) ^
                *(uint *)(&DAT_0027ca14 + iVar2) ^ *(uint *)(&DAT_0027ca14 + iVar3) ^
                *(uint *)(&DAT_0027ca14 + iVar4) ^ *(uint *)(&DAT_0027ca14 + iVar5) ^
                *(uint *)(&DAT_0027ca14 + iVar6) ^ *(uint *)(&DAT_0027ca14 + iVar7) ^
                *(uint *)(&DAT_0027ca14 + iVar8);
    local_14 = local_14 + 2;
  }
  for (; local_28 != 0; local_28 = local_28 - 1) {
    iVar2 = ((uint)(byte)*local_14 ^ uStack_1c >> 0x18) * 8;
    uVar1 = local_20 >> 0x18;
    local_20 = local_20 << 8 ^ *(uint *)(&DAT_0027ca10 + iVar2);
    uStack_1c = (uStack_1c << 8 | uVar1) ^ *(uint *)(&DAT_0027ca14 + iVar2);
    local_14 = (uint *)((int)local_14 + 1);
  }
  uVar10 = FUN_00224890(local_20,uStack_1c);
  return CONCAT44(~(uint)((ulonglong)uVar10 >> 0x20),~(uint)uVar10);
}
