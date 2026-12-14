// 功能：实现 filter_without_english_letters：处理相关业务逻辑；调用 cs_malloc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：filter_without_english_letters
// 地址：0x116d8
// 组件：libspchardet.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 filter_without_english_letters(byte *param_1,size_t param_2,int *param_3,int *param_4)

{
  byte bVar1;
  bool bVar2;
  void *pvVar3;
  undefined4 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  byte *pbVar10;

  pvVar3 = cs_malloc(param_2);
  *param_3 = (int)pvVar3;
  uVar4 = 0;
  if (pvVar3 != (void *)0x0) {
    bVar2 = false;
    pbVar7 = param_1;
    pbVar9 = param_1;
    while (pbVar7 < param_1 + param_2) {
      bVar1 = *pbVar7;
      if ((bVar1 & 0x80) == 0) {
        if ((0x39 < bVar1 - 0x41) || (bVar1 - 0x5b < 6)) {
          if ((bVar2) && (pbVar9 < pbVar7)) {
            pbVar6 = (byte *)((int)pvVar3 + -1);
            pbVar5 = pbVar9;
            do {
              pbVar10 = pbVar5 + 1;
              pbVar6 = pbVar6 + 1;
              *pbVar6 = *pbVar5;
              pbVar5 = pbVar10;
            } while (pbVar10 != pbVar7);
            puVar8 = (undefined1 *)((int)pvVar3 + ((int)pbVar10 - (int)pbVar9));
            pvVar3 = (void *)((int)pvVar3 + (int)(pbVar10 + (1 - (int)pbVar9)));
            bVar2 = false;
            *puVar8 = 0x20;
            pbVar9 = pbVar9 + (int)(pbVar10 + (1 - (int)pbVar9));
          }
          else {
            pbVar9 = pbVar7 + 1;
          }
        }
      }
      else {
        bVar2 = true;
      }
      pbVar7 = pbVar7 + 1;
    }
    if (-1 < (int)param_2) {
      param_1 = param_1 + param_2;
    }
    if ((bVar2) && (pbVar9 < param_1)) {
      pbVar7 = (byte *)((int)pvVar3 + -1);
      pbVar6 = pbVar9;
      do {
        pbVar5 = pbVar6 + 1;
        pbVar7 = pbVar7 + 1;
        *pbVar7 = *pbVar6;
        pbVar6 = pbVar5;
      } while (pbVar5 != param_1);
      pvVar3 = (void *)((int)pvVar3 + ((int)pbVar5 - (int)pbVar9));
    }
    *param_4 = (int)pvVar3 - *param_3;
    uVar4 = 1;
  }
  return uVar4;
}
