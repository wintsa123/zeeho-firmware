// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc、free、mxml_error，使用字符串 "Unable to expand string buffer to %d bytes!"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012b70
// 地址：0x12b70
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00012b70(int param_1,uint *param_2,int *param_3,size_t *param_4)

{
  byte bVar1;
  void *pvVar2;
  byte *pbVar3;
  size_t sVar4;
  byte bVar5;
  byte *pbVar6;

  sVar4 = *param_4;
  pvVar2 = (void *)*param_3;
  if ((sVar4 - 4) + (int)pvVar2 <= *param_2) {
    if ((int)sVar4 < 0x400) {
      sVar4 = sVar4 << 1;
    }
    else {
      sVar4 = sVar4 + 0x400;
    }
    *param_4 = sVar4;
    pvVar2 = realloc(pvVar2,sVar4);
    if (pvVar2 == (void *)0x0) {
      free((void *)*param_3);
      mxml_error("Unable to expand string buffer to %d bytes!",*param_4);
      return 0xffffffff;
    }
    *param_2 = (*param_2 - *param_3) + (int)pvVar2;
    *param_3 = (int)pvVar2;
  }
  pbVar3 = (byte *)*param_2;
  pbVar6 = pbVar3 + 1;
  if (param_1 < 0x80) {
    *param_2 = (uint)pbVar6;
    *pbVar3 = (byte)param_1;
  }
  else {
    bVar1 = (byte)((uint)(param_1 << 0x12) >> 0x18);
    if (param_1 < 0x800) {
      *param_2 = (uint)pbVar6;
      *pbVar3 = bVar1 | 0xc0;
    }
    else {
      *param_2 = (uint)pbVar6;
      bVar5 = (byte)((uint)(param_1 << 0xc) >> 0x18);
      if (param_1 < 0x10000) {
        bVar5 = bVar5 | 0xe0;
      }
      else {
        *pbVar3 = (byte)(param_1 >> 0x12) | 0xf0;
        pbVar3 = (byte *)*param_2;
        bVar5 = bVar5 & 0x3f | 0x80;
        *param_2 = (uint)(pbVar3 + 1);
      }
      *pbVar3 = bVar5;
      pbVar3 = (byte *)*param_2;
      *param_2 = (uint)(pbVar3 + 1);
      *pbVar3 = bVar1 & 0x3f | 0x80;
    }
    pbVar3 = (byte *)*param_2;
    *param_2 = (uint)(pbVar3 + 1);
    *pbVar3 = (byte)param_1 & 0x3f | 0x80;
  }
  return 0;
}
