// 功能：打印 JSON 字符串：计算转义后所需长度并确保容量，包裹双引号并转义控制字符、引号和反斜杠，控制字符使用 \u00xx
// 名称：FUN_0057472e
// 地址：0x57472e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0057472e(byte *param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  undefined2 *puVar3;
  byte *pbVar4;
  byte *param0;
  undefined4 uVar5;
  byte *__n;
  int local_14;
  byte *local_10;
  byte *local_c;

  local_14 = 0;
  if (param_2 == 0) {
    uVar5 = 0;
  }
  else if (param_1 == (byte *)0x0) {
    puVar3 = (undefined2 *)FUN_00573e3c(param_2,3);
    if (puVar3 == (undefined2 *)0x0) {
      uVar5 = 0;
    }
    else {
      *puVar3 = 0x2222;
      *(undefined1 *)(puVar3 + 1) = 0;
      uVar5 = 1;
    }
  }
  else {
    for (local_c = param_1; *local_c != 0; local_c = local_c + 1) {
      bVar1 = *local_c;
      if (bVar1 < 0x23) {
        if ((7 < bVar1) && ((1 << (uint)(byte)(bVar1 - 8) & 0x4000037U) != 0)) goto LAB_005747b6;
LAB_005747be:
        if (*local_c < 0x20) {
          local_14 = local_14 + 5;
        }
      }
      else {
        if (bVar1 != 0x5c) goto LAB_005747be;
LAB_005747b6:
        local_14 = local_14 + 1;
      }
    }
    __n = local_c + (local_14 - (int)param_1);
    pbVar4 = (byte *)FUN_00573e3c(param_2,__n + 3);
    if (pbVar4 == (byte *)0x0) {
      uVar5 = 0;
    }
    else if (local_14 == 0) {
      *pbVar4 = 0x22;
      memcpy(pbVar4 + 1,param_1,(size_t)__n);
      pbVar4[(int)(__n + 1)] = 0x22;
      pbVar4[(int)(__n + 2)] = 0;
      uVar5 = 1;
    }
    else {
      *pbVar4 = 0x22;
      pbVar2 = pbVar4;
      for (local_c = param_1; local_10 = pbVar2 + 1, *local_c != 0; local_c = local_c + 1) {
        if (((*local_c < 0x20) || (*local_c == 0x22)) || (*local_c == 0x5c)) {
          param0 = pbVar2 + 2;
          *local_10 = 0x5c;
          bVar1 = *local_c;
          local_10 = param0;
          if (bVar1 < 0x23) {
            if (bVar1 < 8) {
switchD_00574890_caseD_b:
              snprintf((char *)param0,6,"u%04x",(uint)*local_c);
              local_10 = pbVar2 + 6;
            }
            else {
              switch(bVar1) {
              case 8:
                *param0 = 0x62;
                break;
              case 9:
                *param0 = 0x74;
                break;
              case 10:
                *param0 = 0x6e;
                break;
              default:
                goto switchD_00574890_caseD_b;
              case 0xc:
                *param0 = 0x66;
                break;
              case 0xd:
                *param0 = 0x72;
                break;
              case 0x22:
                *param0 = 0x22;
              }
            }
          }
          else {
            if (bVar1 != 0x5c) goto switchD_00574890_caseD_b;
            *param0 = 0x5c;
          }
        }
        else {
          *local_10 = *local_c;
        }
        pbVar2 = local_10;
      }
      pbVar4[(int)(__n + 1)] = 0x22;
      pbVar4[(int)(__n + 2)] = 0;
      uVar5 = 1;
    }
  }
  return uVar5;
}
