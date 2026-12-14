// 功能：实现 IsLegal5GChannel：检查条件或比较数据并返回判断结果；操作全局量 DAT_00138858，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：IsLegal5GChannel
// 地址：0x35b0c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 IsLegal5GChannel(undefined4 param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte *pbVar6;
  byte *pbVar5;
  undefined4 *puVar7;
  byte local_3d [4];
  undefined4 local_39 [6];
  byte abStack_21 [17];

  puVar1 = &_LC189;
  pbVar6 = local_3d;
  do {
    pbVar5 = pbVar6;
    puVar7 = puVar1;
    uVar2 = puVar7[1];
    uVar3 = puVar7[2];
    uVar4 = puVar7[3];
    *(undefined4 *)pbVar5 = *puVar7;
    *(undefined4 *)(pbVar5 + 4) = uVar2;
    *(undefined4 *)(pbVar5 + 8) = uVar3;
    *(undefined4 *)(pbVar5 + 0xc) = uVar4;
    pbVar6 = pbVar5 + 0x10;
    puVar1 = puVar7 + 4;
  } while (puVar7 + 4 != &DAT_00138858);
  uVar2 = puVar7[5];
  uVar3 = puVar7[6];
  pbVar6[0] = 0x86;
  pbVar6[1] = 0x88;
  pbVar6[2] = 0x8a;
  pbVar6[3] = 0x8c;
  *(undefined4 *)(pbVar5 + 0x14) = uVar2;
  *(undefined4 *)(pbVar5 + 0x18) = uVar3;
  pbVar5[0x1c] = *(byte *)(puVar7 + 7);
  pbVar6 = local_3d;
  do {
    pbVar5 = pbVar6 + 1;
    if (*pbVar6 == param_2) {
      return 1;
    }
    pbVar6 = pbVar5;
  } while (pbVar5 != abStack_21 + 0x11);
  return 0;
}
