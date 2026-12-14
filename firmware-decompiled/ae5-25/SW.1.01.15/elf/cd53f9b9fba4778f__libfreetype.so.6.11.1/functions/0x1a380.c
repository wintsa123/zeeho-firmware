// 功能：实现 FT_Stream_ReadUOffset：查询、读取或获取所需数据；操作全局量 LAB_0001a3c0、LAB_0001a3b8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Stream_ReadUOffset
// 地址：0x1a380
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FT_Stream_ReadUOffset(int *param_1,undefined4 *param_2)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  byte local_1c [8];

  iVar2 = param_1[2];
  uVar3 = param_1[1];
  *param_2 = 0;
  if (uVar3 <= iVar2 + 2U) {
LAB_0001a3c0:
    *param_2 = 0x55;
    return 0;
  }
  if ((code *)param_1[5] == (code *)0x0) {
    pbVar1 = (byte *)(*param_1 + iVar2);
    uVar3 = 0;
    if (pbVar1 == (byte *)0x0) goto LAB_0001a3b8;
  }
  else {
    pbVar1 = local_1c;
    iVar2 = (*(code *)param_1[5])(param_1,iVar2,pbVar1,3);
    if (iVar2 != 3) goto LAB_0001a3c0;
    iVar2 = param_1[2];
  }
  uVar3 = (uint)pbVar1[2] | (uint)pbVar1[1] << 8 | (uint)*pbVar1 << 0x10;
LAB_0001a3b8:
  param_1[2] = iVar2 + 3;
  return uVar3;
}
