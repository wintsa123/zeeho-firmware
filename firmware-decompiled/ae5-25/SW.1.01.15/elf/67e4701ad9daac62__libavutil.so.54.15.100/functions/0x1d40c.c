// 功能：功能未能确认；检查 param_4 与掩码 1 按位与的结果是否为零。
// 名称：av_dict_get
// 地址：0x1d40c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_dict_get(uint *param_1,byte *param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;

  if (param_1 == (uint *)0x0) {
    return 0;
  }
  uVar8 = 0;
  if (param_3 != 0) {
    uVar8 = ((int)(param_3 - param_1[1]) >> 3) + 1;
  }
  if (uVar8 < *param_1) {
    iVar7 = param_1[1] + uVar8 * 8;
    do {
      pbVar3 = *(byte **)(param_1[1] + uVar8 * 8);
      if ((param_4 & 1) == 0) {
        pbVar3 = pbVar3 + -1;
        pbVar6 = param_2 + -1;
        do {
          pbVar3 = pbVar3 + 1;
          uVar1 = (uint)*pbVar3;
          pbVar6 = pbVar6 + 1;
          uVar2 = (uint)*pbVar6;
          uVar4 = uVar1 ^ 0x20;
          if (0x19 < uVar1 - 0x61) {
            uVar4 = uVar1;
          }
          uVar5 = uVar2 ^ 0x20;
          if (0x19 < uVar2 - 0x61) {
            uVar5 = uVar2;
          }
        } while (uVar2 != 0 && uVar4 == uVar5);
      }
      else {
        uVar2 = (uint)*param_2;
        uVar1 = (uint)*pbVar3;
        if (uVar2 != 0 && uVar1 == uVar2) {
          pbVar6 = param_2;
          do {
            pbVar6 = pbVar6 + 1;
            uVar2 = (uint)*pbVar6;
            pbVar3 = pbVar3 + 1;
            uVar1 = (uint)*pbVar3;
          } while (uVar2 != 0 && uVar1 == uVar2);
        }
      }
      if ((uVar2 == 0) && ((uVar1 == 0 || ((param_4 & 2) != 0)))) {
        return iVar7;
      }
      uVar8 = uVar8 + 1;
      iVar7 = iVar7 + 8;
    } while (uVar8 != *param_1);
  }
  return 0;
}
