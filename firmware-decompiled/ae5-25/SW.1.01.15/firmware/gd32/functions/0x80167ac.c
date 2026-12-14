// 功能：处理诊断服务 0x19。按子功能校验请求长度，分别生成故障数量、故障列表或快照响应，统一交由 0x8015578 收尾。
// 名称：FUN_080167ac
// 地址：0x80167ac
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080167ac(int *param_1,int *param_2)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  byte local_4b;
  short local_4a;
  uint local_48;
  undefined2 local_44;
  undefined1 local_42;
  byte local_40 [28];

  local_40[0] = 0;
  local_40[1] = 3;
  local_40[2] = 3;
  local_40[3] = 2;
  local_40[4] = 6;
  local_40[5] = 3;
  local_40[6] = 6;
  local_40[7] = 4;
  local_40[8] = 4;
  local_40[9] = 5;
  local_40[10] = 2;
  local_40[0xb] = 2;
  local_40[0xc] = 2;
  local_40[0xd] = 2;
  local_40[0xe] = 2;
  local_40[0xf] = 3;
  local_40[0x10] = 6;
  local_40[0x11] = 3;
  local_40[0x12] = 3;
  local_40[0x13] = 3;
  local_40[0x14] = 2;
  local_40[0x15] = 2;
  local_44 = 0xa02;
  local_42 = 1;
  iVar5 = *param_1;
  uVar3 = (uint)*(byte *)(iVar5 + 1);
  if ((uVar3 == 1) || (uVar3 == 10 || uVar3 == 2)) {
    if ((ushort)local_40[uVar3] == *(ushort *)(param_1 + 1)) {
      if (*(ushort *)(param_1 + 1) < 2) {
        uVar6 = 0x13;
      }
      else {
        switch(uVar3) {
        case 1:
        case 7:
        case 0x11:
        case 0x12:
          switch(uVar3) {
          case 1:
            iVar5 = FUN_08013aa8(*(undefined1 *)(iVar5 + 2),3,1,1,1,0,1);
            break;
          default:
            uVar6 = 0x31;
            goto LAB_080167fe;
          case 7:
            iVar5 = FUN_08013aa8(*(undefined1 *)(iVar5 + 3),3,1,1,0,*(undefined1 *)(iVar5 + 2),1);
            break;
          case 0x11:
            iVar5 = FUN_08013aa8(*(undefined1 *)(iVar5 + 2),3,1,2,1,0,1);
            break;
          case 0x12:
            iVar5 = FUN_08013aa8(*(undefined1 *)(iVar5 + 2),2,1,1,1,0,1);
          }
          if (iVar5 == 0) {
            local_48 = local_48 & 0xffff0000;
            iVar8 = *param_2;
            iVar5 = FUN_08013b64(&local_48);
            if (iVar5 == 0) {
              local_4a = CONCAT11(local_4a._1_1_,*(undefined1 *)(*param_1 + 2));
              iVar5 = FUN_08013a94(&local_4a);
              if (iVar5 != 0) {
                local_4a = CONCAT11(local_4a._1_1_,9);
                local_48 = local_48 & 0xffff0000;
              }
              *(undefined1 *)(iVar8 + 1) = *(undefined1 *)(*param_1 + 1);
              *(byte *)(iVar8 + 2) = (byte)local_4a;
              uVar2 = FUN_08013c58();
              *(undefined1 *)(iVar8 + 3) = uVar2;
              *(char *)(iVar8 + 4) = (char)(local_48 >> 8);
              *(char *)(iVar8 + 5) = (char)local_48;
              *(undefined2 *)(param_2 + 1) = 6;
              uVar6 = 0;
            }
            else {
              uVar6 = 0x10;
            }
          }
          else {
            uVar6 = 0x31;
          }
          break;
        case 2:
        case 10:
        case 0xf:
        case 0x13:
        case 0x15:
          switch(uVar3) {
          case 2:
            iVar5 = FUN_08013aa8(*(undefined1 *)(iVar5 + 2),3,1,1,1,0,1);
            break;
          default:
            uVar6 = 0x31;
            goto LAB_080167fe;
          case 10:
            iVar5 = FUN_08013aa8(0,3,1,1,1,0,1);
            break;
          case 0xf:
            iVar5 = FUN_08013aa8(*(undefined1 *)(iVar5 + 2),3,1,2,1,0,1);
            break;
          case 0x13:
            iVar5 = FUN_08013aa8(*(undefined1 *)(iVar5 + 2),2,1,1,1,0,1);
            break;
          case 0x15:
            iVar5 = FUN_08013aa8(0,3,1,3,1,0,1);
          }
          if (iVar5 == 0) {
            iVar5 = *param_2;
            cVar1 = *(char *)(*param_1 + 1);
            if (cVar1 == '\n') {
              local_4b = 9;
            }
            else if (cVar1 == '\x15') {
              local_4b = 9;
            }
            else {
              local_4b = *(byte *)(*param_1 + 2);
            }
            iVar8 = FUN_08013a94(&local_4b);
            if (iVar8 != 0) {
              local_4b = 0;
            }
            *(undefined1 *)(iVar5 + 1) = *(undefined1 *)(*param_1 + 1);
            *(undefined1 *)(iVar5 + 2) = 9;
            if (local_4b == 0) {
              sVar7 = 0;
              uVar6 = 0;
            }
            else {
              iVar5 = FUN_08013bc8(&local_48,&local_4a);
              if (iVar5 == 0) {
                uVar3 = 0;
                do {
                  *(char *)(*param_2 + uVar3 * 4 + 3) = (char)(local_48 >> 0x10);
                  *(char *)(*param_2 + uVar3 * 4 + 4) = (char)(local_48 >> 8);
                  *(char *)(*param_2 + uVar3 * 4 + 5) = (char)local_48;
                  *(byte *)(*param_2 + uVar3 * 4 + 6) = (byte)local_4a & 9;
                  uVar3 = uVar3 + 1 & 0xffff;
                  iVar5 = FUN_08013bc8(&local_48,&local_4a);
                } while (iVar5 == 0);
              }
              else {
                uVar3 = 0;
              }
              sVar7 = (short)uVar3;
              if (iVar5 == 1) {
                uVar6 = 0;
              }
              else {
                uVar6 = 0x31;
              }
            }
            *(short *)(param_2 + 1) = sVar7 * 4 + 3;
          }
          else {
            uVar6 = 0x31;
          }
          break;
        default:
          uVar6 = 0x12;
          break;
        case 4:
          local_4a = (short)param_2[1];
          local_4b = 0;
          iVar8 = (uint)*(byte *)(iVar5 + 3) * 0x100 + (uint)*(byte *)(iVar5 + 2) * 0x10000 +
                  (uint)*(byte *)(iVar5 + 4);
          iVar5 = FUN_08013b1c(iVar8,1,&local_4b);
          if (iVar5 == 0) {
            if (*(char *)(*param_1 + 5) == -1) {
              uVar3 = 0;
              iVar5 = 1;
              uVar9 = 0;
              do {
                local_48 = CONCAT22(local_48._2_2_,((short)param_2[1] + -6) - (short)uVar9);
                iVar4 = FUN_08013e68(iVar8,1,uVar3 & 0xff,uVar9 + 6 + *param_2,&local_48);
                if (iVar4 == 0) {
                  uVar9 = uVar9 + (local_48 & 0xffff) & 0xffff;
                  iVar5 = 0;
                }
                uVar3 = uVar3 + 1;
              } while (uVar3 != 0xff);
              local_4a = (short)uVar9;
            }
            else {
              iVar5 = FUN_08013e68(iVar8,1,*(char *)(*param_1 + 5),*param_2 + 6,&local_4a);
            }
            if (iVar5 == 0) {
              *(short *)(param_2 + 1) = local_4a + 6;
              *(undefined1 *)*param_2 = 0x59;
              *(undefined1 *)(*param_2 + 1) = 4;
              *(undefined1 *)(*param_2 + 2) = *(undefined1 *)(*param_1 + 2);
              *(undefined1 *)(*param_2 + 3) = *(undefined1 *)(*param_1 + 3);
              *(undefined1 *)(*param_2 + 4) = *(undefined1 *)(*param_1 + 4);
              *(byte *)(*param_2 + 5) = local_4b & 9;
              uVar6 = 0;
            }
            else {
              uVar6 = 0x31;
            }
          }
          else {
            uVar6 = 0x31;
          }
        }
      }
    }
    else {
      uVar6 = 0x13;
    }
  }
  else {
    uVar6 = 0x12;
  }
LAB_080167fe:
  FUN_08015578(uVar6);
  return;
}
