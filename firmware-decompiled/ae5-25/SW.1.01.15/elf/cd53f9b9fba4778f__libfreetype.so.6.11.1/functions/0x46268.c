// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00046124、FUN_00046188、FUN_00046214，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00046268
// 地址：0x46268
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00046268(int param_1,int param_2,uint param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  byte bVar5;
  int *local_24 [2];

  if (*(int *)(param_1 + 0xc) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0xc) * 0x10 + -4) = param_5;
  }
  iVar1 = FUN_00046124(param_1 + 0xc,param_6,local_24);
  if (((iVar1 == 0) && (iVar1 = FUN_00046188(param_1 + 0xc,param_6,local_24), iVar1 == 0)) &&
     (iVar1 = FUN_00046214(local_24[0] + 1,local_24[0] + 2,param_4,param_6), iVar1 == 0)) {
    iVar1 = 0x80;
    pbVar2 = (byte *)(param_2 + (param_3 >> 3));
    uVar3 = 0x80 >> (param_3 & 7);
    *local_24[0] = param_4;
    pbVar4 = (byte *)local_24[0][2];
    if (param_4 != 0) {
      do {
        bVar5 = *pbVar4 | (byte)iVar1;
        if ((*pbVar2 & uVar3) == 0) {
          bVar5 = *pbVar4 & ~(byte)iVar1;
        }
        uVar3 = (int)uVar3 >> 1;
        *pbVar4 = bVar5;
        if (uVar3 == 0) {
          pbVar2 = pbVar2 + 1;
          uVar3 = 0x80;
        }
        iVar1 = iVar1 >> 1;
        if (iVar1 == 0) {
          pbVar4 = pbVar4 + 1;
          iVar1 = 0x80;
        }
        param_4 = param_4 + -1;
      } while (param_4 != 0);
      return;
    }
  }
  return;
}
