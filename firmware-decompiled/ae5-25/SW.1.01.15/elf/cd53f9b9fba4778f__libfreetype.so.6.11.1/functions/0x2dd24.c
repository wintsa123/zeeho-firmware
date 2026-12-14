// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FT_Stream_Pos、FT_Stream_ReadUShort、FT_Stream_ReadChar、FT_Stream_Skip、FUN_0002db78，操作全局量 LAB_0002dd78、LAB_0002dd6a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002dd24
// 地址：0x2dd24
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0002dd24(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int local_24 [2];

  uVar5 = *(undefined4 *)(param_2 + 0x1c);
  param_1[1] = 0;
  param_1[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[4] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[4] = 0;
  param_1[5] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[6] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[7] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *param_1 = param_2;
  iVar2 = FT_Stream_Pos(param_2);
  param_1[1] = iVar2;
  iVar2 = FT_Stream_ReadUShort(param_2,local_24);
  if (local_24[0] == 0 && iVar2 != 0) {
    bVar1 = FT_Stream_ReadChar(param_2,local_24);
    if (local_24[0] != 0) goto LAB_0002dd78;
    uVar3 = (uint)bVar1;
    if (uVar3 - 1 < 4) {
      iVar4 = iVar2 * uVar3 + uVar3;
      *(byte *)(param_1 + 3) = bVar1;
      param_1[2] = iVar2;
      param_1[4] = param_1[1] + 3 + iVar4;
      local_24[0] = FT_Stream_Skip(param_2,iVar4 - uVar3);
      if ((local_24[0] != 0) ||
         (iVar2 = FUN_0002db78(*param_1,param_1 + 3,local_24), local_24[0] != 0)) goto LAB_0002dd78;
      if (iVar2 != 0) {
        param_1[5] = iVar2 + -1;
        if (param_3 == 0) {
          local_24[0] = FT_Stream_Skip(param_2);
        }
        else {
          local_24[0] = FT_Stream_ExtractFrame(param_2,iVar2 + -1,param_1 + 7);
        }
        goto LAB_0002dd6a;
      }
    }
    local_24[0] = 8;
  }
  else {
LAB_0002dd6a:
    if (local_24[0] == 0) {
      return 0;
    }
  }
LAB_0002dd78:
  ft_mem_free(uVar5,param_1[6]);
  param_1[6] = 0;
  return local_24[0];
}
