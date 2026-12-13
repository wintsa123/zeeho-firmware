// 功能：功能未能确认；可见将 param_2 写入 iVar4 偏移 4 处的操作。
// 名称：curl_multi_add_handle
// 地址：0x39dbc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int curl_multi_add_handle(int *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  if (param_1 == (int *)0x0) {
    return 1;
  }
  if (*param_1 == 0xbab1e) {
    if ((param_2 == (int *)0x0) || (*param_2 != -0x3f212453)) {
      return 2;
    }
    iVar2 = 7;
    if (param_2[0x1c] == 0) {
      bVar1 = *(byte *)((int)param_1 + 0xe1);
      if ((int)((uint)bVar1 << 0x1d) < 0) {
        iVar2 = 8;
      }
      else {
        if ((int)((uint)bVar1 << 0x1b) < 0) {
          if (param_1[4] != 0) {
            return 0xb;
          }
          *(byte *)((int)param_1 + 0xe1) = bVar1 & 0xef;
        }
        FUN_000350f0(param_2 + 0x23e,0);
        if ((undefined1 *)param_2[0x48] != (undefined1 *)0x0) {
          *(undefined1 *)param_2[0x48] = 0;
        }
        param_2[0x1c] = (int)param_1;
        FUN_00039c60(param_2,8,0,0,8);
        param_1[0x33] = 0;
        param_1[0x34] = 0;
        if (((param_1[0x31] == 0) || ((int)((uint)*(byte *)((int)param_1 + 0xe1) << 0x1b) < 0)) ||
           (iVar2 = FUN_000391a8(param_1), iVar2 == 0)) {
          if (param_2[10] != 0) {
            param_2[10] = 0;
          }
          if ((param_2[0x1a] == 0) || (param_2[0x1b] == 0)) {
            param_2[0x1a] = (int)(param_1 + 0x15);
            param_2[0x1b] = 1;
          }
          iVar2 = param_2[0x1e];
          if ((iVar2 == 0) || (-1 < *(int *)(iVar2 + 4) << 0x1a)) {
            piVar3 = param_1 + 0x23;
          }
          else {
            piVar3 = (int *)(iVar2 + 0x18);
          }
          param_2[1] = 0;
          iVar4 = param_1[1];
          param_2[0x1ee] = (int)piVar3;
          param_2[0x1f1] = -1;
          if (iVar4 == 0) {
            param_2[2] = 0;
            param_1[1] = (int)param_2;
            param_1[2] = (int)param_2;
          }
          else {
            iVar4 = param_1[2];
            *(int **)(iVar4 + 4) = param_2;
            param_2[2] = iVar4;
            param_1[2] = (int)param_2;
          }
          param_1[3] = param_1[3] + 1;
          param_1[4] = param_1[4] + 1;
          if (iVar2 == 0) {
            iVar2 = piVar3[10];
            iVar4 = param_2[0x71];
            bVar1 = *(byte *)((int)param_2 + 0x677);
            *(int *)(iVar2 + 0x1b8) = param_2[0x6e];
            *(int *)(iVar2 + 0x1c4) = iVar4;
            *(byte *)(iVar2 + 0x677) = *(byte *)(iVar2 + 0x677) & 0xfe | bVar1 & 1;
            iVar2 = 0;
          }
          else {
            FUN_00042e04(param_2,5,2);
            iVar4 = param_2[0x1e];
            iVar2 = *(int *)(param_2[0x1ee] + 0x28);
            iVar5 = param_2[0x71];
            bVar1 = *(byte *)((int)param_2 + 0x677);
            *(int *)(iVar2 + 0x1b8) = param_2[0x6e];
            *(int *)(iVar2 + 0x1c4) = iVar5;
            *(byte *)(iVar2 + 0x677) = *(byte *)(iVar2 + 0x677) & 0xfe | bVar1 & 1;
            iVar2 = 0;
            if (iVar4 != 0) {
              FUN_00042e2c(param_2,5);
              iVar2 = 0;
            }
          }
        }
      }
    }
  }
  else {
    iVar2 = 1;
  }
  return iVar2;
}
