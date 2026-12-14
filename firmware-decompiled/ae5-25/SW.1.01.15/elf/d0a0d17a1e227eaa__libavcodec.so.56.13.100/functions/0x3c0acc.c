// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、memset，包含循环遍历，读写参数对象字段。
// 名称：FUN_003c0acc
// 地址：0x3c0acc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003c0acc(void *param_1,int param_2,undefined4 param_3,byte *param_4)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  size_t sVar6;
  size_t __n;
  undefined1 *puVar7;
  void *__dest;
  uint uVar8;
  void *__s;
  byte *pbVar9;
  int iVar10;
  undefined1 auStack_68 [28];
  undefined1 local_4c;
  undefined1 local_4b;
  undefined1 local_4a;
  undefined1 auStack_48 [28];
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;

  uVar8 = (uint)*param_4;
  uVar5 = (uint)param_4[1];
  iVar10 = 0;
  puVar1 = auStack_48;
  puVar7 = auStack_68;
  pbVar9 = param_4;
  do {
    iVar10 = iVar10 + 2;
    iVar2 = (short)uVar5 * 2 + uVar8;
    *puVar7 = (char)((int)(uVar8 + uVar5 + 1) >> 1);
    uVar8 = (uint)pbVar9[2];
    iVar4 = (short)(ushort)pbVar9[2] * 2 + uVar5;
    *puVar1 = (char)((int)(iVar2 + uVar8 + 2) >> 2);
    puVar7[1] = (char)((int)(uVar5 + uVar8 + 1) >> 1);
    uVar5 = (uint)pbVar9[3];
    puVar1[1] = (char)((int)(iVar4 + uVar5 + 2) >> 2);
    puVar1 = puVar1 + 2;
    puVar7 = puVar7 + 2;
    pbVar9 = pbVar9 + 2;
  } while (iVar10 != 0x1c);
  uVar5 = (uint)param_4[0x1d];
  uVar8 = (uint)param_4[0x1e];
  uVar3 = (uint)param_4[0x1f];
  local_4c = (undefined1)((int)(param_4[0x1c] + uVar5 + 1) >> 1);
  __s = (void *)((int)param_1 + 0x1f);
  local_4b = (undefined1)((int)(uVar5 + uVar8 + 1) >> 1);
  local_2c = (undefined1)
             ((int)((short)(ushort)param_4[0x1d] * 2 + (uint)param_4[0x1c] + uVar8 + 2) >> 2);
  local_2b = (undefined1)((int)((short)(ushort)param_4[0x1e] * 2 + uVar5 + uVar3 + 2) >> 2);
  local_2a = (undefined1)((int)(uVar8 + uVar3 + uVar3 * 2 + 2) >> 2);
  local_4a = (undefined1)((int)(uVar8 + uVar3 + 1) >> 1);
  sVar6 = 0;
  do {
    __n = sVar6 + 1;
    __dest = (void *)((int)param_1 + param_2);
    memcpy(param_1,auStack_68 + sVar6,0x1f - sVar6);
    memset(__s,(uint)param_4[0x1f],__n);
    param_1 = (void *)((int)__dest + param_2);
    memcpy(__dest,auStack_48 + sVar6,0x1f - sVar6);
    memset((void *)((int)__s + param_2),(uint)param_4[0x1f],__n);
    __s = (void *)((int)__s + param_2 * 2 + -1);
    sVar6 = __n;
  } while (__n != 0x10);
  return;
}
