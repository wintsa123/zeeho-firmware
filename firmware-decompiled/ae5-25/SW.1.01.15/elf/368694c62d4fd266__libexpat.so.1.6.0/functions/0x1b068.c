// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001b078，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001b068
// 地址：0x1b068
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b068(int param_1,int param_2,byte *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  byte *pbVar4;

  if ((byte *)(param_2 + 1) == param_3) {
    return 0xffffffff;
  }
  uVar3 = (uint)*(byte *)(param_2 + 1);
  pbVar4 = (byte *)(param_2 + 1);
LAB_0001b078:
  do {
    switch(*(undefined1 *)(uVar3 + param_1 + 0x4c)) {
    case 0:
    case 1:
    case 8:
switchD_0001b082_caseD_0:
      *param_4 = pbVar4;
      return 0;
    default:
      pbVar4 = pbVar4 + 1;
      break;
    case 5:
      if ((int)param_3 - (int)pbVar4 < 2) {
        return 0xfffffffe;
      }
      iVar1 = (**(code **)(param_1 + 0x164))(param_1,pbVar4);
      if (iVar1 != 0) goto switchD_0001b082_caseD_0;
      pbVar4 = pbVar4 + 2;
      break;
    case 6:
      if ((int)param_3 - (int)pbVar4 < 3) {
        return 0xfffffffe;
      }
      iVar1 = (**(code **)(param_1 + 0x168))(param_1,pbVar4);
      if (iVar1 != 0) goto switchD_0001b082_caseD_0;
      pbVar4 = pbVar4 + 3;
      break;
    case 7:
      if ((int)param_3 - (int)pbVar4 < 4) {
        return 0xfffffffe;
      }
      iVar1 = (**(code **)(param_1 + 0x16c))(param_1,pbVar4);
      if (iVar1 != 0) goto switchD_0001b082_caseD_0;
      pbVar4 = pbVar4 + 4;
      break;
    case 0x1b:
      goto switchD_0001b082_caseD_1b;
    }
    if (param_3 == pbVar4) {
      return 0xffffffff;
    }
    uVar3 = (uint)*pbVar4;
  } while( true );
switchD_0001b082_caseD_1b:
  if (param_3 == pbVar4 + 1) {
    return 0xffffffff;
  }
  uVar3 = (uint)pbVar4[1];
  if (uVar3 == 0x2d) {
    if (param_3 == pbVar4 + 2) {
      return 0xffffffff;
    }
    if (pbVar4[2] == 0x3e) {
      *param_4 = pbVar4 + 3;
      uVar2 = 0xd;
    }
    else {
      *param_4 = pbVar4 + 2;
      uVar2 = 0;
    }
    return uVar2;
  }
  pbVar4 = pbVar4 + 1;
  goto LAB_0001b078;
}
