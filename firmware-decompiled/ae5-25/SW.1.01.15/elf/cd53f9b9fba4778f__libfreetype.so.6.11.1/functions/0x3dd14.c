// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Stream_Seek、FT_Stream_ReadUShort，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003dd14
// 地址：0x3dd14
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0003dd14(int param_1,int param_2,uint param_3,undefined2 *param_4,undefined2 *param_5)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int local_24;

  piVar1 = (int *)(param_1 + 0x310);
  if (param_2 == 0) {
    iVar3 = *(int *)(param_1 + 0x2ac);
    iVar5 = param_1 + 0xd8;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x2b4);
    iVar5 = param_1 + 0x128;
    piVar1 = (int *)(param_1 + 0x314);
  }
  iVar4 = *piVar1;
  uVar7 = (uint)*(ushort *)(iVar5 + 0x22);
  if (uVar7 != 0) {
    uVar6 = *(undefined4 *)(param_1 + 0x68);
    uVar8 = iVar4 + iVar3;
    if (param_3 < uVar7) {
      if ((iVar4 + param_3 * 4 + 4 <= uVar8) && (local_24 = FT_Stream_Seek(uVar6), local_24 == 0)) {
        uVar2 = FT_Stream_ReadUShort(uVar6,&local_24);
        *param_5 = uVar2;
        if (local_24 == 0) {
          uVar2 = FT_Stream_ReadUShort(uVar6,&local_24);
          *param_4 = uVar2;
          if (local_24 == 0) {
            return 0;
          }
        }
      }
    }
    else {
      iVar4 = iVar4 + (uVar7 - 1) * 4;
      if ((iVar4 + 4U <= uVar8) && (local_24 = FT_Stream_Seek(uVar6,iVar4), local_24 == 0)) {
        uVar2 = FT_Stream_ReadUShort(uVar6,&local_24);
        *param_5 = uVar2;
        if (local_24 == 0) {
          if (uVar8 < iVar4 + ((param_3 + 2) - uVar7) * 2 + 2) {
            *param_4 = 0;
            return 0;
          }
          local_24 = FT_Stream_Seek(uVar6);
          if (local_24 == 0) {
            uVar2 = FT_Stream_ReadUShort(uVar6,&local_24);
            *param_4 = uVar2;
            return 0;
          }
          return 0;
        }
      }
    }
  }
  *param_4 = 0;
  *param_5 = 0;
  return 0;
}
