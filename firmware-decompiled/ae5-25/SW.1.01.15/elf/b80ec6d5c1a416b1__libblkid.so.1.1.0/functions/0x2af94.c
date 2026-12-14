// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、strchr、sprintf、__ctype_b_loc、__ctype_get_mb_cur_max，使用字符串 "\\x%02x"，并访问全局量 LAB_0002b002，根据条件分支处理。
// 名称：FUN_0002af94
// 地址：0x2af94
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

byte * FUN_0002af94(byte *param_1,int *param_2,byte *param_3,char *param_4)

{
  wchar_t __c;
  size_t sVar1;
  char *pcVar2;
  ushort **ppuVar3;
  int iVar4;
  byte *pbVar5;
  byte *param0;
  byte *pbVar6;
  byte *param0_00;
  byte *__s;
  uint uVar7;
  wchar_t local_34;
  mbstate_t local_30;

  if (param_1 != (byte *)0x0) {
    sVar1 = strlen((char *)param_1);
    local_30.__count = 0;
    local_30.__value.__wch = 0;
    if (sVar1 != 0 && param_3 != (byte *)0x0) {
      *param_2 = 0;
      pbVar6 = param_3;
      while (uVar7 = (uint)(char)*param_1, param0 = pbVar6, __s = param_1, uVar7 != 0) {
        while ((param_4 != (char *)0x0 && (pcVar2 = strchr(param_4,uVar7), pcVar2 != (char *)0x0)))
        {
          __s = __s + 1;
          pbVar6 = param0 + 1;
          *param0 = (byte)uVar7;
          uVar7 = (uint)(char)*__s;
          param0 = pbVar6;
          if (uVar7 == 0) goto LAB_0002b002;
        }
        if ((uVar7 == 0x5c) && (__s[1] == 0x78)) {
          uVar7 = 0x5c;
LAB_0002b02c:
          sprintf((char *)param0,"\\x%02x",uVar7);
          param_1 = __s + 1;
          pbVar6 = param0 + 4;
          *param_2 = *param_2 + 4;
        }
        else {
          ppuVar3 = __ctype_b_loc();
          uVar7 = uVar7 & 0xff;
          if ((int)((uint)(*ppuVar3)[uVar7] << 0x1e) < 0) goto LAB_0002b02c;
          sVar1 = __ctype_get_mb_cur_max();
          sVar1 = mbrtowc(&local_34,(char *)__s,sVar1,&local_30);
          __c = local_34;
          if (sVar1 == 0) break;
          if (sVar1 < 0xfffffffe) {
            iVar4 = iswprint(local_34);
            if (iVar4 == 0) {
              pbVar6 = __s + -1;
              pbVar5 = pbVar6 + sVar1;
              param0_00 = param0;
              do {
                pbVar6 = pbVar6 + 1;
                sprintf((char *)param0_00,"\\x%02x",(uint)*pbVar6);
                *param_2 = *param_2 + 4;
                param0_00 = param0_00 + 4;
              } while (pbVar6 != pbVar5);
              pbVar6 = param0 + sVar1 * 4;
              param_1 = __s + sVar1;
            }
            else {
              param_1 = __s + sVar1;
              memcpy(param0,__s,sVar1);
              iVar4 = wcwidth(__c);
              pbVar6 = param0 + sVar1;
              *param_2 = *param_2 + iVar4;
            }
          }
          else if ((int)((uint)(*ppuVar3)[*__s] << 0x11) < 0) {
            *param_2 = *param_2 + 1;
            param_1 = __s + 1;
            pbVar6 = param0 + 1;
            *param0 = *__s;
          }
          else {
            sprintf((char *)param0,"\\x%02x",(uint)*__s);
            pbVar6 = param0 + 4;
            param_1 = __s + 1;
            *param_2 = *param_2 + 4;
          }
        }
      }
LAB_0002b002:
      *param0 = 0;
      return param_3;
    }
  }
  return (byte *)0x0;
}
