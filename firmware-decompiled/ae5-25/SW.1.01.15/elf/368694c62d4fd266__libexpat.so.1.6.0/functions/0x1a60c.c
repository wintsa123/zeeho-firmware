// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，包含循环遍历，读写参数对象字段，使用常量 0xffffffff、0xfffffffe、0xffffffe5。
// 名称：FUN_0001a60c
// 地址：0x1a60c
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a60c(uint param_1,int param_2,byte *param_3,byte *param_4,undefined4 *param_5)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar4;

  if (param_3 == param_4) {
    return 0xffffffff;
  }
  do {
    bVar1 = *param_3;
    if (bVar1 != 0) {
      if (bVar1 < 0xe0) {
        if (0xdb < bVar1) goto switchD_0001a622_caseD_0;
        if ((byte)(bVar1 + 0x28) < 4) goto switchD_0001a622_caseD_7;
      }
      else if ((bVar1 == 0xff) && (param_3[1] - 0xfe < 2)) {
switchD_0001a622_caseD_0:
        *param_5 = param_3;
        return 0;
      }
      goto switchD_0001a622_caseD_2;
    }
    uVar4 = (uint)*(byte *)((uint)param_3[1] + param_2 + 0x4c);
    switch(uVar4) {
    case 0:
    case 1:
    case 8:
      goto switchD_0001a622_caseD_0;
    case 5:
      if ((int)param_4 - (int)param_3 < 2) {
        return 0xfffffffe;
      }
    default:
switchD_0001a622_caseD_2:
      pbVar3 = param_3 + 2;
      break;
    case 6:
      if ((int)param_4 - (int)param_3 < 3) {
        return 0xfffffffe;
      }
      pbVar3 = param_3 + 3;
      break;
    case 7:
switchD_0001a622_caseD_7:
      if ((int)param_4 - (int)param_3 < 4) {
        return 0xfffffffe;
      }
      pbVar3 = param_3 + 4;
      break;
    case 0xc:
    case 0xd:
      pbVar3 = param_3 + 2;
      if (uVar4 == param_1) {
        if (param_4 == pbVar3) {
          return 0xffffffe5;
        }
        *param_5 = pbVar3;
        if (param_3[2] != 0) {
          return 0;
        }
        uVar4 = (uint)*(byte *)((uint)param_3[3] + param_2 + 0x4c);
        if (0x1e < uVar4) {
          return 0;
        }
        if ((1 << uVar4 & 0x40300e00U) == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = 0x1b;
        }
        return uVar2;
      }
    }
    param_3 = pbVar3;
    if (param_4 == pbVar3) {
      return 0xffffffff;
    }
  } while( true );
}
