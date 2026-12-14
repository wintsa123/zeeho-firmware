// 功能：实现 xmlCharEncOutFunc：处理相关业务逻辑；调用 FUN_00030e60、FUN_00030df0、xmlBufferShrink、xmlBufferGrow、xmlGetUTF8Char，使用字符串 "xmlCharEncOutFunc: no output function ! "，并访问全局量 LAB_00032838，根据条件分支处理。
// 名称：xmlCharEncOutFunc
// 地址：0x32790
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlCharEncOutFunc(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  code *pcVar5;
  int local_68;
  undefined4 *local_64;
  undefined4 local_60;
  char acStack_5c [49];
  undefined1 local_2b;

  if (param_1 == 0 || param_2 == (int *)0x0) {
    return -1;
  }
  iVar1 = 0;
LAB_00032838:
  do {
    iVar4 = param_2[1];
    local_68 = param_2[2] - iVar4;
    if (0 < local_68) {
      local_68 = local_68 + -1;
    }
    if (param_3 == (undefined4 *)0x0) {
      local_64 = param_3;
      if (*(code **)(param_1 + 8) == (code *)0x0) {
        if (*(int *)(param_1 + 0x10) != 0) {
          FUN_00030e60(*(int *)(param_1 + 0x10),*param_2 + iVar4,&local_68,0,&local_64);
          iVar1 = param_2[1];
LAB_000328f2:
          param_2[1] = iVar1 + local_68;
          *(undefined1 *)(*param_2 + iVar1 + local_68) = 0;
          return 0;
        }
      }
      else {
        iVar1 = (**(code **)(param_1 + 8))(*param_2 + iVar4,&local_68,0,&local_64);
        if (-1 < iVar1) {
          iVar1 = param_2[1];
          goto LAB_000328f2;
        }
      }
      return 0;
    }
    local_64 = (undefined4 *)param_3[1];
    if (local_64 == (undefined4 *)0x0) {
      return 0;
    }
    if ((int)local_64 * 4 < local_68) {
      pcVar5 = *(code **)(param_1 + 8);
      if (pcVar5 != (code *)0x0) goto LAB_000327ca;
LAB_0003287a:
      if (*(int *)(param_1 + 0x10) == 0) {
        FUN_00030df0(0x1774,"xmlCharEncOutFunc: no output function !\n",0);
        return -1;
      }
      iVar4 = FUN_00030e60(*(int *)(param_1 + 0x10),*param_2 + iVar4,&local_68,*param_3,&local_64);
      xmlBufferShrink(param_3,local_64);
      iVar2 = param_2[1];
      param_2[1] = iVar2 + local_68;
      *(undefined1 *)(*param_2 + iVar2 + local_68) = 0;
      if (iVar4 == -1) {
        if (local_68 < 1) {
          return -3;
        }
        iVar1 = 0;
        goto LAB_00032838;
      }
    }
    else {
      xmlBufferGrow(param_2,(int)local_64 << 2);
      iVar4 = param_2[1];
      local_68 = (param_2[2] + -1) - iVar4;
      pcVar5 = *(code **)(param_1 + 8);
      if (pcVar5 == (code *)0x0) goto LAB_0003287a;
LAB_000327ca:
      iVar4 = (*pcVar5)(*param_2 + iVar4,&local_68,*param_3,&local_64);
      if (local_68 < 1) {
        iVar2 = param_2[1];
      }
      else {
        xmlBufferShrink(param_3,local_64);
        iVar2 = param_2[1] + local_68;
        param_2[1] = iVar2;
      }
      *(undefined1 *)(*param_2 + iVar2) = 0;
    }
    if (iVar4 != -2) {
      return iVar4;
    }
    local_60 = param_3[1];
    iVar4 = xmlGetUTF8Char(*param_3,&local_60);
    if ((iVar1 != 0) && (local_68 < iVar1)) {
      param_2[1] = param_2[1] - local_68;
      xmlBufferShrink(param_3,iVar1 - local_68);
      return -1;
    }
    if (iVar4 < 1) {
      pbVar3 = (byte *)*param_3;
      snprintf(acStack_5c,0x31,"0x%02X 0x%02X 0x%02X 0x%02X",(uint)*pbVar3,(uint)pbVar3[1],
               (uint)pbVar3[2],(uint)pbVar3[3]);
      local_2b = 0;
      FUN_00030df0(0x1773,"output conversion failed due to conv error, bytes %s\n",acStack_5c);
      if (param_3[3] == 2) {
        return -2;
      }
      *(undefined1 *)*param_3 = 0x20;
      return -2;
    }
    iVar1 = snprintf(acStack_5c,0x14,"&#%d;",iVar4);
    xmlBufferShrink(param_3,local_60);
    xmlBufferAddHead(param_3,acStack_5c,0xffffffff);
  } while( true );
}
