// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，读写参数对象字段，返回处理结果。
// 名称：FUN_0002249c
// 地址：0x2249c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined8 FUN_0002249c(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;

  iVar2 = param_3 * param_1 + 4;
  iVar5 = param_2 + iVar2;
  uVar6 = (uint)*(byte *)(iVar5 + 4) * 0x1000000;
  uVar1 = (uint)*(byte *)(iVar5 + 5) * 0x10000;
  uVar3 = uVar6 + uVar1;
  uVar7 = (uint)*(byte *)(iVar5 + 6) * 0x100;
  uVar4 = uVar3 + uVar7;
  return CONCAT44((uint)*(byte *)(param_2 + iVar2) * 0x1000000 +
                  (uint)*(byte *)(iVar5 + 1) * 0x10000 + (uint)*(byte *)(iVar5 + 2) * 0x100 +
                  (uint)*(byte *)(iVar5 + 3) + (uint)CARRY4(uVar6,uVar1) + (uint)CARRY4(uVar3,uVar7)
                  + (uint)CARRY4((uint)*(byte *)(iVar5 + 7),uVar4),*(byte *)(iVar5 + 7) + uVar4);
}
