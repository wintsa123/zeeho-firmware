// 功能：实现 pwr_seq_parser_87xx：处理相关业务逻辑；使用字符串 "[ERR]chip info!! "，并访问全局量 LAB_000bcba0，按多分支选择处理路径，包含循环遍历。
// 名称：pwr_seq_parser_87xx
// 地址：0xbc8c4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 pwr_seq_parser_87xx(int param_1,undefined4 *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;

  uVar6 = *(uint *)(param_1 + 0x118);
  if (uVar6 < 6) {
    switch(uVar6) {
    case 0:
      bVar3 = 2;
      break;
    case 1:
      bVar3 = 4;
      break;
    case 2:
      bVar3 = 8;
      break;
    case 3:
      bVar3 = 0x10;
      break;
    case 4:
      bVar3 = 0x20;
      break;
    case 5:
      bVar3 = 0x40;
      break;
    default:
      goto switchD_000bc8d8_default;
    }
  }
  else {
    if (uVar6 != 0xff) {
switchD_000bc8d8_default:
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]chip info!!\n");
      return 0x50;
    }
    bVar3 = 1;
  }
  switch(*(undefined4 *)(param_1 + 0x1bc)) {
  case 0:
  case 3:
    bVar2 = 4;
    break;
  case 1:
    bVar2 = 2;
    break;
  case 2:
    bVar2 = 1;
    break;
  default:
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]interface!!\n");
    return 0x50;
  }
  puVar8 = (uint *)*param_2;
  if (puVar8 == (uint *)0x0) {
    return 0;
  }
LAB_000bcba0:
  iVar12 = *(int *)(param_1 + 0x104);
  do {
    if (((bVar2 & *(byte *)((int)puVar8 + 5)) != 0) && ((bVar3 & (byte)puVar8[1]) != 0)) {
      switch(*(byte *)((int)puVar8 + 6) >> 4) {
      case 0:
        break;
      case 1:
        uVar6 = *puVar8;
        if ((*(byte *)((int)puVar8 + 6) & 0xf) == 3) {
          uVar6 = uVar6 | 0x10250000;
        }
        bVar5 = (**(code **)(iVar12 + 200))(param_1,uVar6);
        (**(code **)(iVar12 + 0xcc))
                  (param_1,uVar6,((byte)puVar8[2] ^ bVar5) & *(byte *)((int)puVar8 + 7) ^ bVar5);
        break;
      case 2:
        iVar11 = *(int *)(param_1 + 0x104);
        iVar7 = *(int *)(param_1 + 0x1bc);
        uVar6 = *puVar8;
        if ((*(byte *)((int)puVar8 + 6) & 0xf) == 3) {
          uVar6 = uVar6 | 0x10250000;
        }
        iVar10 = 20000;
        bVar5 = 0;
        while( true ) {
          bVar4 = (**(code **)(iVar11 + 200))(param_1,uVar6);
          bVar4 = bVar4 & *(byte *)((int)puVar8 + 7);
          if (bVar4 == (*(byte *)((int)puVar8 + 7) & (byte)puVar8[2])) break;
          iVar10 = iVar10 + -1;
          if (iVar10 == 0) {
            bVar1 = (bool)(bVar5 ^ 1);
            if (iVar7 != 0) {
              bVar1 = false;
            }
            if (!bVar1) {
              (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                        (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]polling to!!\n");
              (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                        (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]cmd offset:%X\n",*puVar8);
              (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                        (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]cmd value:%X\n",(char)puVar8[2]);
              (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                        (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]cmd msk:%X\n",
                         *(undefined1 *)((int)puVar8 + 7));
              (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                        (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]offset = %X\n",uVar6);
              (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                        (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]value = %X\n",bVar4);
              uVar9 = 0x28;
              goto LAB_000bcac0;
            }
            _LANCHOR1 = _LANCHOR1 + 1;
            (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                      (*(undefined4 *)(param_1 + 0xfc),0,2,"[WARN]PCIE stats:%d\n",_LANCHOR1);
            bVar5 = (**(code **)(iVar11 + 200))(param_1,4);
            (**(code **)(iVar11 + 0xcc))(param_1,4,bVar5 | 8);
            (**(code **)(iVar11 + 0xcc))(param_1,4,bVar5 & 0xf7);
            iVar10 = 20000;
            bVar5 = 1;
          }
          else {
            (**(code **)(*(int *)(param_1 + 0x108) + 0x58))(*(undefined4 *)(param_1 + 0xfc),0x32);
          }
        }
        break;
      case 3:
        if ((char)puVar8[2] == '\0') {
          (**(code **)(*(int *)(param_1 + 0x108) + 0x58))(*(undefined4 *)(param_1 + 0xfc),*puVar8);
        }
        else {
          (**(code **)(*(int *)(param_1 + 0x108) + 0x58))
                    (*(undefined4 *)(param_1 + 0xfc),*puVar8 * 1000);
        }
        break;
      case 4:
        goto switchD_000bc9d8_caseD_4;
      default:
        uVar9 = 0x29;
LAB_000bcac0:
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]pwr sub seq!!\n");
        return uVar9;
      }
    }
    puVar8 = puVar8 + 3;
  } while( true );
switchD_000bc9d8_caseD_4:
  param_2 = param_2 + 1;
  puVar8 = (uint *)*param_2;
  if (puVar8 == (uint *)0x0) {
    return 0;
  }
  goto LAB_000bcba0;
}
