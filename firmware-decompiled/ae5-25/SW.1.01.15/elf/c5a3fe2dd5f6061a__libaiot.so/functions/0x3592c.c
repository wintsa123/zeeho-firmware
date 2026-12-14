// 功能：实现 aiot_mqtt_setopt：处理相关业务逻辑；调用 FUN_00034766、core_strdup、FUN_000347b2、strlen、FUN_00034ad4，操作全局量 LAB_000359ae、LAB_000359f8，按多分支选择处理路径，包含循环遍历。
// 名称：aiot_mqtt_setopt
// 地址：0x3592c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int aiot_mqtt_setopt(int *param_1,uint param_2,byte *param_3)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  size_t sVar8;
  size_t sVar9;
  int iVar10;
  undefined4 extraout_r1;
  int *piVar11;
  byte *pbVar13;
  byte *pbVar12;
  char *__s;
  char *__s_00;
  int *local_30;
  size_t local_2c;
  byte *pbStack_28;

  if ((param_1 == (int *)0x0) || (param_3 == (byte *)0x0)) {
    return -0x101;
  }
  if (0x1d < param_2) {
    return -0x102;
  }
  if ((char)param_1[0x21] == '\0') {
    return -0x109;
  }
  local_30 = param_1;
  local_2c = param_2;
  pbStack_28 = param_3;
  FUN_00034766();
  (**(code **)(*param_1 + 0x30))(param_1[0x25]);
  switch(param_2) {
  case 1:
    *(undefined2 *)(param_1 + 3) = *(undefined2 *)param_3;
    break;
  case 2:
    piVar11 = param_1 + 4;
    goto LAB_000359ae;
  case 3:
    piVar11 = param_1 + 5;
    goto LAB_000359ae;
  case 4:
    piVar11 = param_1 + 6;
    goto LAB_000359f8;
  case 5:
    piVar11 = param_1 + 10;
    goto LAB_000359f8;
  case 6:
    piVar11 = param_1 + 0xb;
LAB_000359f8:
    iVar6 = core_strdup(*param_1,piVar11,param_3,&DAT_00040f01);
    FUN_000347b2(param_1);
    goto LAB_000359b6;
  case 7:
    piVar11 = param_1 + 7;
    goto LAB_000359ae;
  case 8:
    piVar11 = param_1 + 8;
    goto LAB_000359ae;
  case 9:
    piVar11 = param_1 + 9;
    goto LAB_000359ae;
  case 10:
    *(undefined2 *)(param_1 + 0xc) = *(undefined2 *)param_3;
    break;
  case 0xb:
    bVar1 = *param_3;
    iVar6 = -0x102;
    *(byte *)((int)param_1 + 0x32) = bVar1;
    if (bVar1 < 2) {
      iVar6 = 0;
    }
    goto LAB_000359b6;
  case 0xc:
    if (param_1[0x1f] != 0) {
      (**(code **)(*param_1 + 4))();
      param_1[0x1f] = 0;
    }
    puVar7 = (undefined4 *)(**(code **)*param_1)(0x28,&DAT_00040f01);
    param_1[0x1f] = (int)puVar7;
    if (puVar7 == (undefined4 *)0x0) {
      iVar6 = -0x201;
      goto LAB_000359b6;
    }
    uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *puVar7 = 0;
    puVar7[1] = uVar4;
    puVar7[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar7[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar7[4] = 0;
    puVar7[5] = uVar4;
    puVar7[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar7[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar7[8] = 0;
    puVar7[9] = uVar4;
    puVar7 = (undefined4 *)param_1[0x1f];
    pbVar13 = param_3;
    do {
      pbVar12 = pbVar13 + 4;
      *puVar7 = *(undefined4 *)pbVar13;
      puVar7 = puVar7 + 1;
      pbVar13 = pbVar12;
    } while (pbVar12 != param_3 + 0x28);
    break;
  case 0xd:
    param_1[0xd] = *(int *)param_3;
    break;
  case 0xe:
    param_1[0xe] = *(int *)param_3;
    break;
  case 0xf:
    *(byte *)(param_1 + 0xf) = *param_3;
    break;
  case 0x10:
    bVar1 = *param_3;
    iVar6 = -0x102;
    *(byte *)(param_1 + 0x14) = bVar1;
    if (bVar1 < 2) {
      iVar6 = 0;
    }
    goto LAB_000359b6;
  case 0x11:
    iVar6 = *(int *)param_3;
    *(undefined1 *)(param_1 + 0x18) = 0;
    param_1[0x15] = iVar6;
    break;
  case 0x12:
    param_1[0x1c] = *(int *)param_3;
    break;
  case 0x13:
    param_1[0x1d] = *(int *)param_3;
    break;
  case 0x14:
    param_1[0x1e] = *(int *)param_3;
    break;
  case 0x15:
    param_1[0x23] = *(int *)param_3;
    break;
  case 0x16:
    param_1[0x31] = (int)param_3;
    break;
  case 0x17:
    param_1[0x32] = (int)param_3;
    break;
  case 0x18:
    (**(code **)(*param_1 + 0x34))(param_1[0x25]);
    piVar11 = *(int **)param_3;
    if (piVar11 == (int *)0x0) {
LAB_00035c0c:
      iVar6 = -0x101;
    }
    else {
      sVar8 = strlen((char *)piVar11);
      if (sVar8 < 0x80) {
        iVar6 = FUN_00034ad4((char)param_1[0x20],piVar11,sVar8);
        if (-1 < iVar6) {
          local_2c = 0;
          local_30 = piVar11;
          local_2c = strlen((char *)piVar11);
          (**(code **)(*param_1 + 0x30))(param_1[0x28]);
          iVar6 = FUN_00034b84(param_1,&local_30,*(undefined4 *)(param_3 + 4),
                               *(undefined4 *)(param_3 + 8));
          (**(code **)(*param_1 + 0x34))(param_1[0x28]);
        }
      }
      else {
LAB_00035c12:
        iVar6 = -0x31b;
      }
    }
    goto LAB_00035b52;
  case 0x19:
    (**(code **)(*param_1 + 0x34))(param_1[0x25]);
    __s_00 = *(char **)param_3;
    if (__s_00 == (char *)0x0) goto LAB_00035c0c;
    sVar8 = strlen(__s_00);
    if (0x7f < sVar8) goto LAB_00035c12;
    iVar6 = FUN_00034ad4((char)param_1[0x20],__s_00,sVar8);
    if (-1 < iVar6) {
      (**(code **)(*param_1 + 0x30))(param_1[0x28]);
      iVar6 = *(int *)(param_3 + 4);
      for (piVar11 = (int *)param_1[0x2c]; piVar11 != param_1 + 0x2b; piVar11 = (int *)piVar11[1]) {
        __s = (char *)piVar11[-1];
        sVar9 = strlen(__s);
        if ((sVar8 == sVar9) && (iVar10 = memcmp(__s,__s_00,sVar8), iVar10 == 0)) {
          piVar5 = (int *)((int *)piVar11[3])[1];
          piVar3 = (int *)piVar11[3];
          while (piVar2 = piVar5, piVar3 != piVar11 + 2) {
            if (iVar6 == piVar3[-2]) {
              FUN_00034758();
              (**(code **)(*param_1 + 4))(extraout_r1);
            }
            piVar5 = (int *)piVar2[1];
            piVar3 = piVar2;
          }
        }
      }
      iVar6 = 0;
      (**(code **)(*param_1 + 0x34))(param_1[0x28]);
    }
LAB_00035b52:
    (**(code **)(*param_1 + 0x30))(param_1[0x25]);
    goto LAB_000359b6;
  case 0x1a:
    *(byte *)((int)param_1 + 0x33) = *param_3;
    break;
  case 0x1b:
    param_1[0x44] = (int)param_3;
    break;
  case 0x1c:
    *(undefined2 *)(param_1 + 0x45) = *(undefined2 *)param_3;
    break;
  case 0x1d:
    if (1 < *param_3) {
      iVar6 = -0x102;
      goto LAB_000359b6;
    }
    *(byte *)(param_1 + 0x20) = *param_3;
    break;
  default:
    piVar11 = param_1 + 2;
LAB_000359ae:
    iVar6 = core_strdup(*param_1,piVar11,param_3,&DAT_00040f01);
    goto LAB_000359b6;
  }
  iVar6 = 0;
LAB_000359b6:
  (**(code **)(*param_1 + 0x34))(param_1[0x25]);
  FUN_0003478c(param_1);
  return iVar6;
}
