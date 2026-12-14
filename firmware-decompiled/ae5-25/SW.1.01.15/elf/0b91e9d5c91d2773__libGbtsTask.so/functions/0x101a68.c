// 功能：实现 Nvs_GetHidInfo：查询、读取或获取所需数据；调用 sprintf、CsrBtFopen、CsrPmemAlloc、CsrBtFread、memset，使用字符串 "dev%04x%02x%06x.hid"，并访问全局量 LAB_00101b0a，根据条件分支处理。
// 名称：Nvs_GetHidInfo
// 地址：0x101a68
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void Nvs_GetHidInfo(uint *param_1,undefined4 *param_2,undefined4 *param_3,ushort *param_4,
                   undefined4 *param_5)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int local_3c;
  char acStack_38 [20];
  int local_24;

  local_24 = __stack_chk_guard;
  sprintf(acStack_38,"dev%04x%02x%06x.hid",(uint)*(ushort *)((int)param_1 + 6),
          (uint)(byte)param_1[1],*param_1);
  iVar2 = CsrBtFopen(acStack_38,"rb");
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = CsrPmemAlloc(0x10);
    *param_2 = uVar3;
    CsrBtFread(uVar3,1,0x10,iVar2);
    if (*(char *)*param_2 == '\0') {
      memset((char *)*param_2,0,0x10);
    }
    CsrBtFread(param_4,1,2,iVar2);
    if (*param_4 == 0) {
      *param_4 = 0;
      *param_5 = 0;
    }
    else {
      uVar3 = CsrPmemAlloc();
      *param_5 = uVar3;
      sVar1 = CsrBtFread(uVar3,1,*param_4,iVar2);
      if ((int)sVar1 != (uint)*param_4) {
        CsrPmemFree(*param_5);
        CsrPmemFree(*param_2);
        CsrBtFclose(iVar2);
        uVar3 = 0;
        goto LAB_00101b0a;
      }
    }
    sVar1 = CsrBtFread(&local_3c,1,4,iVar2);
    if (sVar1 == 0 || local_3c == 0) {
      *param_3 = 0;
    }
    else {
      uVar3 = CsrPmemAlloc(local_3c + 1);
      *param_3 = uVar3;
      CsrBtFread(uVar3,1,local_3c + 1,iVar2);
    }
    CsrBtFclose(iVar2);
    uVar3 = 1;
  }
LAB_00101b0a:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
