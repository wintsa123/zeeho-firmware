// 功能：实现 xmlCharEncOutFunc：处理相关业务逻辑；调用 xmlBufferGrow、xmlBufferShrink、xmlGetUTF8Char、snprintf、FUN_0002ece0，使用字符串 "0x%02X 0x%02X 0x%02X 0x%02X"，并访问全局量 LAB_0002fd86，根据条件分支处理。
// 名称：xmlCharEncOutFunc
// 地址：0x2fc38
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlCharEncOutFunc(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int local_68;
  undefined4 *local_64;
  undefined4 local_60;
  char acStack_5c [49];
  undefined1 local_2b;

  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
LAB_0002fd86:
    iVar1 = -1;
  }
  else {
    do {
      while( true ) {
        iVar1 = param_2[1];
        local_68 = param_2[2] - iVar1;
        if (0 < local_68) {
          local_68 = local_68 + -1;
        }
        if (param_3 == (undefined4 *)0x0) {
          if (*(code **)(param_1 + 8) == (code *)0x0) {
            if (*(int *)(param_1 + 0x10) != 0) {
              *(undefined1 *)(*param_2 + iVar1) = 0;
            }
          }
          else {
            local_64 = param_3;
            iVar1 = (**(code **)(param_1 + 8))(iVar1 + *param_2,&local_68,0,&local_64);
            if (-1 < iVar1) {
              iVar1 = param_2[1];
              param_2[1] = iVar1 + local_68;
              *(undefined1 *)(*param_2 + iVar1 + local_68) = 0;
            }
          }
          return 0;
        }
        local_64 = (undefined4 *)param_3[1];
        if (local_64 == (undefined4 *)0x0) {
          return 0;
        }
        if (local_68 <= (int)local_64 * 4) {
          xmlBufferGrow(param_2,(int)local_64 << 2);
          local_68 = (param_2[2] + -1) - param_2[1];
        }
        if (*(code **)(param_1 + 8) == (code *)0x0) break;
        iVar1 = (**(code **)(param_1 + 8))(param_2[1] + *param_2,&local_68,*param_3,&local_64);
        if (0 < local_68) {
          xmlBufferShrink(param_3,local_64);
          param_2[1] = param_2[1] + local_68;
        }
        *(undefined1 *)(*param_2 + param_2[1]) = 0;
LAB_0002fd04:
        if (iVar1 != -2) {
          return iVar1;
        }
        local_60 = param_3[1];
        iVar1 = xmlGetUTF8Char(*param_3,&local_60);
        if (iVar1 < 1) {
          pbVar2 = (byte *)*param_3;
          snprintf(acStack_5c,0x31,"0x%02X 0x%02X 0x%02X 0x%02X",(uint)*pbVar2,(uint)pbVar2[1],
                   (uint)pbVar2[2],(uint)pbVar2[3]);
          local_2b = 0;
          FUN_0002ece0(0x1773,"output conversion failed due to conv error, bytes %s\n",acStack_5c);
          if (param_3[3] == 2) {
            return -2;
          }
          *(undefined1 *)*param_3 = 0x20;
          return -2;
        }
        snprintf(acStack_5c,0x14,"&#%d;",iVar1);
        xmlBufferShrink(param_3,local_60);
        xmlBufferAddHead(param_3,acStack_5c,0xffffffff);
      }
      if (*(int *)(param_1 + 0x10) == 0) {
        FUN_0002ece0(0x1774,"xmlCharEncOutFunc: no output function !\n",0);
        goto LAB_0002fd86;
      }
      iVar1 = FUN_0002ed86(*(int *)(param_1 + 0x10),param_2[1] + *param_2,&local_68,*param_3,
                           &local_64);
      xmlBufferShrink(param_3,local_64);
      iVar3 = param_2[1];
      param_2[1] = iVar3 + local_68;
      *(undefined1 *)(*param_2 + iVar3 + local_68) = 0;
      if (iVar1 != -1) goto LAB_0002fd04;
    } while (0 < local_68);
    iVar1 = -3;
  }
  return iVar1;
}
