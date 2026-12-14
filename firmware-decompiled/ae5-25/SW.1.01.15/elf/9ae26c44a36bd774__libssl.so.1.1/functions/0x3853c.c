// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003530c，操作全局量 LAB_00038598，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003853c
// 地址：0x3853c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0003853c(undefined4 param_1,uint param_2,int *param_3,uint *param_4,undefined4 *param_5)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int local_20;
  uint auStack_1c [2];

  local_20 = 0;
  auStack_1c[0] = 0;
  iVar2 = FUN_0003530c(param_1,&local_20,auStack_1c);
  if (iVar2 != 0) {
    *param_3 = 0;
    uVar3 = 0;
    if (local_20 != 0) {
      uVar3 = auStack_1c[0];
    }
    *param_4 = 0;
    if ((local_20 == 0 || auStack_1c[0] == 0) || (int)uVar3 < 0) {
LAB_00038598:
      *param_5 = 0x50;
      return 0xffffffff;
    }
    do {
      uVar3 = auStack_1c[0] - 8;
      iVar2 = local_20 + 8;
      if (auStack_1c[0] < 8) goto LAB_00038598;
      uVar4 = (*(ushort *)(local_20 + 6) & 0xff) << 8 | (uint)(*(ushort *)(local_20 + 6) >> 8);
      auStack_1c[0] = uVar3 - uVar4;
      if (uVar3 < uVar4) goto LAB_00038598;
      puVar1 = (ushort *)(local_20 + 4);
      local_20 = iVar2 + uVar4;
      if (param_2 == ((*puVar1 & 0xff) << 8 | (uint)(*puVar1 >> 8))) {
        *param_3 = iVar2;
        *param_4 = uVar4;
        return 1;
      }
    } while (auStack_1c[0] != 0);
  }
  return 0;
}
