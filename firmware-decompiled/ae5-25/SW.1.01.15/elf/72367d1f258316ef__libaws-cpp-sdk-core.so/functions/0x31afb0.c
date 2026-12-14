// 功能：按 JSON 规则给字符串加引号并转义控制字符、引号与反斜杠，空指针输出字符串 "null"
// 名称：FUN_0031afb0
// 地址：0x31afb0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0031afb0(byte *param_1,int *param_2)

{
  byte bVar1;
  byte *pbVar2;
  void *__dest;
  byte *pbVar3;
  byte *param0;
  undefined4 uVar4;
  byte *__n;
  int local_14;
  byte *local_10;
  byte *local_c;

  local_14 = 0;
  if (param_2 == (int *)0x0) {
    uVar4 = 0;
  }
  else if (param_1 == (byte *)0x0) {
    __dest = (void *)FUN_0031a6b8(param_2,3);
    if (__dest == (void *)0x0) {
      uVar4 = 0;
    }
    else {
      memcpy(__dest,&DAT_0057b980,3);
      uVar4 = 1;
    }
  }
  else {
    for (local_c = param_1; *local_c != 0; local_c = local_c + 1) {
      bVar1 = *local_c;
      if (bVar1 < 0x23) {
        if ((7 < bVar1) && ((1 << (uint)(byte)(bVar1 - 8) & 0x4000037U) != 0)) goto LAB_0031b03e;
LAB_0031b046:
        if (*local_c < 0x20) {
          local_14 = local_14 + 5;
        }
      }
      else {
        if (bVar1 != 0x5c) goto LAB_0031b046;
LAB_0031b03e:
        local_14 = local_14 + 1;
      }
    }
    __n = local_c + (local_14 - (int)param_1);
    pbVar3 = (byte *)FUN_0031a6b8(param_2,__n + 3);
    if (pbVar3 == (byte *)0x0) {
      uVar4 = 0;
    }
    else if (local_14 == 0) {
      *pbVar3 = 0x22;
      memcpy(pbVar3 + 1,param_1,(size_t)__n);
      pbVar3[(int)(__n + 1)] = 0x22;
      pbVar3[(int)(__n + 2)] = 0;
      uVar4 = 1;
    }
    else {
      *pbVar3 = 0x22;
      pbVar2 = pbVar3;
      for (local_c = param_1; local_10 = pbVar2 + 1, *local_c != 0; local_c = local_c + 1) {
        if (((*local_c < 0x20) || (*local_c == 0x22)) || (*local_c == 0x5c)) {
          param0 = pbVar2 + 2;
          *local_10 = 0x5c;
          bVar1 = *local_c;
          local_10 = param0;
          if (bVar1 < 0x23) {
            if (bVar1 < 8) {
switchD_0031b11a_caseD_b:
              snprintf((char *)param0,param_2[1] - ((int)param0 - *param_2),"u%04x",(uint)*local_c);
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
                goto switchD_0031b11a_caseD_b;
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
            if (bVar1 != 0x5c) goto switchD_0031b11a_caseD_b;
            *param0 = 0x5c;
          }
        }
        else {
          *local_10 = *local_c;
        }
        pbVar2 = local_10;
      }
      pbVar3[(int)(__n + 1)] = 0x22;
      pbVar3[(int)(__n + 2)] = 0;
      uVar4 = 1;
    }
  }
  return uVar4;
}
