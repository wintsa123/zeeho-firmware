// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00018376、LAB_000183a6，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_00018278
// 地址：0x18278
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00018278(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 *puVar8;

  if (param_2 == param_3) {
    return 0xffffffff;
  }
  puVar8 = param_4;
  switch(*(undefined1 *)((uint)*param_2 + param_1 + 0x4c)) {
  case 5:
    if ((int)param_3 - (int)param_2 < 2) {
      return 0xfffffffe;
    }
    iVar4 = (**(code **)(param_1 + 0x158))();
    if (iVar4 != 0) {
LAB_00018376:
      param_2 = param_2 + 2;
      do {
        if (param_3 == param_2) {
          return 0xffffffff;
        }
        bVar1 = *(byte *)((uint)*param_2 + param_1 + 0x4c);
        uVar6 = bVar1 - 5;
        if (0x16 < uVar6) break;
        switch(bVar1) {
        case 5:
          goto switchD_000182d2_caseD_5;
        case 6:
          if ((int)param_3 - (int)param_2 < 3) {
            return 0xfffffffe;
          }
          iVar4 = (**(code **)(param_1 + 0x150))(param_1,param_2);
          if (iVar4 == 0) {
            uVar5 = 0;
            goto LAB_000183a6;
          }
LAB_0001838a:
          param_2 = param_2 + 3;
          break;
        case 7:
          if ((int)param_3 - (int)param_2 < 4) {
            return 0xfffffffe;
          }
          iVar4 = (**(code **)(param_1 + 0x154))
                            (param_1,param_2,(&switchD_000182d2::switchdataD_000182d4)[uVar6],
                             *(code **)(param_1 + 0x154),puVar8);
          if (iVar4 == 0) {
            uVar5 = 0;
            goto LAB_000183a6;
          }
LAB_0001839e:
          param_2 = param_2 + 4;
          break;
        default:
          goto switchD_00018296_caseD_8;
        case 0x12:
          param_2 = param_2 + 1;
          uVar5 = 9;
          goto LAB_000183a6;
        case 0x16:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
switchD_00018296_caseD_16:
          param_2 = param_2 + 1;
        }
      } while( true );
    }
    break;
  case 6:
    if ((int)param_3 - (int)param_2 < 3) {
      return 0xfffffffe;
    }
    iVar4 = (**(code **)(param_1 + 0x15c))();
    if (iVar4 != 0) goto LAB_0001838a;
    break;
  case 7:
    if ((int)param_3 - (int)param_2 < 4) {
      return 0xfffffffe;
    }
    iVar4 = (**(code **)(param_1 + 0x160))();
    if (iVar4 != 0) goto LAB_0001839e;
    break;
  case 0x13:
    pbVar7 = param_2 + 1;
    if (pbVar7 == param_3) {
      return 0xffffffff;
    }
    if (param_2[1] == 0x78) {
      pbVar7 = param_2 + 2;
      if (param_3 == pbVar7) {
        return 0xffffffff;
      }
      if (*(byte *)((uint)param_2[2] + param_1 + 0x4c) - 0x18 < 2) {
        pbVar3 = param_2 + 3;
        do {
          pbVar7 = pbVar3;
          if (param_3 == pbVar7) {
            return 0xffffffff;
          }
          uVar6 = (uint)*(byte *)((uint)*pbVar7 + param_1 + 0x4c);
          if (uVar6 == 0x12) goto LAB_000183ec;
          pbVar3 = pbVar7 + 1;
        } while (uVar6 - 0x18 < 2);
      }
    }
    else if (*(char *)((uint)param_2[1] + param_1 + 0x4c) == '\x19') {
      pbVar3 = param_2 + 2;
      do {
        pbVar7 = pbVar3;
        if (param_3 == pbVar7) {
          return 0xffffffff;
        }
        cVar2 = *(char *)((uint)*pbVar7 + param_1 + 0x4c);
        if (cVar2 == '\x12') {
LAB_000183ec:
          *param_4 = pbVar7 + 1;
          return 10;
        }
        pbVar3 = pbVar7 + 1;
      } while (cVar2 == '\x19');
    }
    *param_4 = pbVar7;
    return 0;
  case 0x16:
  case 0x18:
    goto switchD_00018296_caseD_16;
  }
switchD_00018296_caseD_8:
  *param_4 = param_2;
  return 0;
switchD_000182d2_caseD_5:
  if ((int)param_3 - (int)param_2 < 2) {
    return 0xfffffffe;
  }
  iVar4 = (**(code **)(param_1 + 0x14c))(param_1,param_2);
  if (iVar4 == 0) {
    uVar5 = 0;
LAB_000183a6:
    *param_4 = param_2;
    return uVar5;
  }
  goto LAB_00018376;
}
