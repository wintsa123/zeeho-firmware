// 功能：实现 odm_get_right_chnl_place_for_iqk：查询、读取或获取所需数据；操作全局量 UNK_0016f96c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：odm_get_right_chnl_place_for_iqk
// 地址：0xef724
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint odm_get_right_chnl_place_for_iqk(uint param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 local_4b [3];
  byte bStack_3e;
  byte abStack_3d [2];
  undefined4 auStack_3b [2];
  undefined2 uStack_33;
  undefined1 auStack_31 [33];

  puVar2 = &_LC47;
  puVar3 = local_4b;
  do {
    puVar10 = puVar3;
    puVar9 = puVar2;
    uVar4 = puVar9[1];
    uVar5 = puVar9[2];
    uVar7 = puVar9[3];
    *puVar10 = *puVar9;
    puVar10[1] = uVar4;
    puVar10[2] = uVar5;
    puVar10[3] = uVar7;
    puVar2 = puVar9 + 4;
    puVar3 = puVar10 + 4;
  } while (puVar9 + 4 != (undefined4 *)&UNK_0016f96c);
  uVar4 = puVar9[5];
  puVar10[4] = 0x97958c8a;
  puVar10[5] = uVar4;
  uVar1 = *(undefined1 *)((int)puVar9 + 0x1a);
  *(undefined2 *)(puVar10 + 6) = *(undefined2 *)(puVar9 + 6);
  *(undefined1 *)((int)puVar10 + 0x1a) = uVar1;
  if (0xe < param_1) {
    pbVar6 = &bStack_3e;
    iVar8 = 0xe;
    do {
      pbVar6 = pbVar6 + 1;
      if (*pbVar6 == param_1) {
        return iVar8 - 0xdU & 0xff;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 != 0x3b);
  }
  return 0;
}
