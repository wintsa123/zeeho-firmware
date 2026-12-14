// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001eec6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001ee90
// 地址：0x1ee90
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_0001ee90(int *param_1,byte *param_2,int param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;

  if (*(char *)((int)param_1 + 9) != '\b') {
    return;
  }
  cVar1 = (char)param_1[2];
  iVar5 = *param_1;
  if (cVar1 == '\x02') {
    if (param_3 == 0) {
      return;
    }
    pbVar6 = param_2 + iVar5;
    pbVar4 = param_2;
    for (; param_2 != pbVar6; param_2 = param_2 + 1) {
      *param_2 = *(byte *)(param_3 +
                          (((int)(uint)pbVar4[1] >> 3) << 5 | ((int)(uint)*pbVar4 >> 3) << 10 |
                          (uint)(pbVar4[2] >> 3)));
      pbVar4 = pbVar4 + 3;
    }
    bVar2 = *(byte *)((int)param_1 + 9);
    uVar3 = (uint)bVar2;
    *(undefined1 *)(param_1 + 2) = 3;
    *(undefined1 *)((int)param_1 + 10) = 1;
    *(byte *)((int)param_1 + 0xb) = bVar2;
    if (7 < uVar3) {
      uVar3 = iVar5 * (uint)(bVar2 >> 3);
      goto LAB_0001eec6;
    }
  }
  else {
    if (cVar1 != '\x06') {
      if (cVar1 != '\x03') {
        return;
      }
      if (param_4 == 0) {
        return;
      }
      pbVar4 = param_2 + iVar5;
      for (; param_2 != pbVar4; param_2 = param_2 + 1) {
        *param_2 = *(byte *)(param_4 + (uint)*param_2);
      }
      return;
    }
    if (param_3 == 0) {
      return;
    }
    pbVar6 = param_2 + iVar5;
    pbVar4 = param_2;
    for (; param_2 != pbVar6; param_2 = param_2 + 1) {
      *param_2 = *(byte *)(param_3 +
                          (((int)(uint)pbVar4[1] >> 3) << 5 | ((int)(uint)*pbVar4 >> 3) << 10 |
                          (uint)(pbVar4[2] >> 3)));
      pbVar4 = pbVar4 + 4;
    }
    *(undefined1 *)(param_1 + 2) = 3;
    *(undefined1 *)((int)param_1 + 10) = 1;
    bVar2 = *(byte *)((int)param_1 + 9);
    uVar3 = (uint)bVar2;
    *(byte *)((int)param_1 + 0xb) = bVar2;
    if (7 < uVar3) {
      uVar3 = iVar5 * (uint)(bVar2 >> 3);
      goto LAB_0001eec6;
    }
  }
  uVar3 = iVar5 * uVar3 + 7 >> 3;
LAB_0001eec6:
  param_1[1] = uVar3;
  return;
}
