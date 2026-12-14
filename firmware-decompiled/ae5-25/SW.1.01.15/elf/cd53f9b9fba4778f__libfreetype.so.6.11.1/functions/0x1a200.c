// 功能：实现 FT_Stream_ReadUShort：查询、读取或获取所需数据；操作全局量 LAB_0001a23a、LAB_0001a232，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Stream_ReadUShort
// 地址：0x1a200
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined2 FT_Stream_ReadUShort(int *param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_1c [8];

  iVar3 = param_1[2];
  uVar4 = param_1[1];
  *param_2 = 0;
  if (uVar4 <= iVar3 + 1U) {
LAB_0001a23a:
    *param_2 = 0x55;
    return 0;
  }
  if ((code *)param_1[5] == (code *)0x0) {
    puVar2 = (undefined1 *)(*param_1 + iVar3);
    uVar1 = 0;
    if (puVar2 == (undefined1 *)0x0) goto LAB_0001a232;
  }
  else {
    puVar2 = local_1c;
    iVar3 = (*(code *)param_1[5])(param_1,iVar3,puVar2,2);
    if (iVar3 != 2) goto LAB_0001a23a;
    iVar3 = param_1[2];
  }
  uVar1 = CONCAT11(*puVar2,puVar2[1]);
LAB_0001a232:
  param_1[2] = iVar3 + 2;
  return uVar1;
}
