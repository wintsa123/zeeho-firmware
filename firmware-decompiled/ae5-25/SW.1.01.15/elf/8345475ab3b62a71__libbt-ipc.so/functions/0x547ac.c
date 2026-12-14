// 功能：把二进制数据格式化为十六进制字符串并通过 bw_debug 输出（含长度）。
// 名称：hexdump
// 地址：0x547ac
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hexdump(undefined4 param_1,byte *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char acStack_828 [2052];

  bw_debug(0,"[hex]:%s,size:%d",param_1,param_3);
  iVar3 = 0;
  if (param_3 != 0) {
    snprintf(acStack_828,0x800,"%02X ",(uint)*param_2);
    if (param_3 == 1) {
      iVar3 = 3;
    }
    else {
      uVar1 = 2;
      iVar2 = 3;
      do {
        while( true ) {
          param_2 = param_2 + 1;
          snprintf(acStack_828 + iVar2,0x800,"%02X ",(uint)*param_2);
          iVar2 = iVar2 + 3;
          if ((uVar1 + 99 < 199) || (uVar1 % 100 != 0)) break;
          acStack_828[iVar2] = '\0';
          uVar1 = uVar1 + 1;
          bw_debug(0,"%s",acStack_828);
          iVar2 = 0;
          iVar3 = 0;
          if (param_3 + 1U == uVar1) goto LAB_00054854;
        }
        uVar1 = uVar1 + 1;
        iVar3 = iVar2;
      } while (param_3 + 1U != uVar1);
    }
  }
LAB_00054854:
  if (((uint)(param_3 * 0x5c290000) >> 0x12 | param_3 * -0x28f5c000 & 0xffffU) < 0x290) {
    return;
  }
  acStack_828[iVar3] = '\0';
  bw_debug(0,"%s");
  return;
}
