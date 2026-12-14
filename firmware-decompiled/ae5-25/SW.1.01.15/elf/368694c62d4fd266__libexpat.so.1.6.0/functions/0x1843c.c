// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001850e、LAB_0001853e，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001843c
// 地址：0x1843c
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001843c(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;

  if (param_2 == param_3) {
    return 0xffffffff;
  }
  puVar5 = param_4;
  switch(*(undefined1 *)((uint)*param_2 + param_1 + 0x4c)) {
  case 5:
    if ((int)param_3 - (int)param_2 < 2) {
      return 0xfffffffe;
    }
    iVar2 = (**(code **)(param_1 + 0x158))();
    if (iVar2 != 0) {
LAB_0001850e:
      param_2 = param_2 + 2;
      do {
        if (param_3 == param_2) {
          return 0xffffffff;
        }
        bVar1 = *(byte *)((uint)*param_2 + param_1 + 0x4c);
        uVar4 = bVar1 - 5;
        if (0x16 < uVar4) break;
        switch(bVar1) {
        case 5:
          goto switchD_0001849a_caseD_5;
        case 6:
          if ((int)param_3 - (int)param_2 < 3) {
            return 0xfffffffe;
          }
          iVar2 = (**(code **)(param_1 + 0x150))(param_1,param_2);
          if (iVar2 == 0) {
            uVar3 = 0;
            goto LAB_0001853e;
          }
LAB_00018522:
          param_2 = param_2 + 3;
          break;
        case 7:
          if ((int)param_3 - (int)param_2 < 4) {
            return 0xfffffffe;
          }
          iVar2 = (**(code **)(param_1 + 0x154))
                            (param_1,param_2,(&switchD_0001849a::switchdataD_0001849c)[uVar4],
                             *(code **)(param_1 + 0x154),puVar5);
          if (iVar2 == 0) {
            uVar3 = 0;
            goto LAB_0001853e;
          }
LAB_00018536:
          param_2 = param_2 + 4;
          break;
        default:
          goto switchD_0001845a_caseD_8;
        case 0x12:
          param_2 = param_2 + 1;
          uVar3 = 0x1c;
          goto LAB_0001853e;
        case 0x16:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
switchD_0001845a_caseD_16:
          param_2 = param_2 + 1;
        }
      } while( true );
    }
    break;
  case 6:
    if ((int)param_3 - (int)param_2 < 3) {
      return 0xfffffffe;
    }
    iVar2 = (**(code **)(param_1 + 0x15c))();
    if (iVar2 != 0) goto LAB_00018522;
    break;
  case 7:
    if ((int)param_3 - (int)param_2 < 4) {
      return 0xfffffffe;
    }
    iVar2 = (**(code **)(param_1 + 0x160))();
    if (iVar2 != 0) goto LAB_00018536;
    break;
  case 9:
  case 10:
  case 0x15:
  case 0x1e:
    *param_4 = param_2;
    return 0x16;
  case 0x16:
  case 0x18:
    goto switchD_0001845a_caseD_16;
  }
switchD_0001845a_caseD_8:
  *param_4 = param_2;
  return 0;
switchD_0001849a_caseD_5:
  if ((int)param_3 - (int)param_2 < 2) {
    return 0xfffffffe;
  }
  iVar2 = (**(code **)(param_1 + 0x14c))(param_1,param_2);
  if (iVar2 == 0) {
    uVar3 = 0;
LAB_0001853e:
    *param_4 = param_2;
    return uVar3;
  }
  goto LAB_0001850e;
}
