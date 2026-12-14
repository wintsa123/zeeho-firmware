// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __ctype_b_loc、__ctype_tolower_loc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001a43c
// 地址：0x1a43c
// 组件：unzip
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a43c(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  ushort **ppuVar3;
  __int32_t **pp_Var4;
  byte *pbVar5;
  byte *pbVar6;
  byte bVar7;
  byte *pbVar8;
  ushort *puVar9;

  if (param_3 != 0) {
    ppuVar3 = __ctype_b_loc();
    pbVar5 = (byte *)(param_1 + -1);
    pbVar8 = pbVar5 + param_3;
    pbVar6 = (byte *)(param_2 + -1);
    puVar9 = *ppuVar3;
    do {
      pbVar5 = pbVar5 + 1;
      bVar1 = *pbVar5;
      bVar7 = bVar1;
      if ((int)((uint)puVar9[(short)(ushort)bVar1] << 0x17) < 0) {
        pp_Var4 = __ctype_tolower_loc();
        bVar7 = *(byte *)(*pp_Var4 + (short)(ushort)bVar1);
      }
      pbVar6 = pbVar6 + 1;
      bVar2 = *pbVar6;
      if ((int)((uint)puVar9[(short)(ushort)bVar2] << 0x17) < 0) {
        pp_Var4 = __ctype_tolower_loc();
        bVar2 = *(byte *)(*pp_Var4 + (short)(ushort)bVar2);
      }
      if (bVar7 != bVar2) {
        if (bVar7 < bVar2) {
          return 0xffffffff;
        }
        return 1;
      }
      if (bVar1 == 0) {
        return 0;
      }
    } while (pbVar8 != pbVar5);
  }
  return 0;
}
