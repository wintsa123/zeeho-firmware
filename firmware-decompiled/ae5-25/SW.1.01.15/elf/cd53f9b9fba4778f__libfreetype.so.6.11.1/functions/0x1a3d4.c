// 功能：实现 FT_Stream_ReadULong：查询、读取或获取所需数据；操作全局量 LAB_0001a40a、LAB_0001a402，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Stream_ReadULong
// 地址：0x1a3d4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FT_Stream_ReadULong(int *param_1,undefined4 *param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint local_1c [2];

  iVar2 = param_1[2];
  uVar3 = param_1[1];
  *param_2 = 0;
  if (uVar3 <= iVar2 + 3U) {
LAB_0001a40a:
    *param_2 = 0x55;
    return 0;
  }
  if ((code *)param_1[5] == (code *)0x0) {
    puVar1 = (uint *)(*param_1 + iVar2);
    uVar3 = 0;
    if (puVar1 == (uint *)0x0) goto LAB_0001a402;
  }
  else {
    puVar1 = local_1c;
    iVar2 = (*(code *)param_1[5])(param_1,iVar2,puVar1,4);
    if (iVar2 != 4) goto LAB_0001a40a;
    iVar2 = param_1[2];
  }
  uVar3 = *puVar1;
  uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
LAB_0001a402:
  param_1[2] = iVar2 + 4;
  return uVar3;
}
