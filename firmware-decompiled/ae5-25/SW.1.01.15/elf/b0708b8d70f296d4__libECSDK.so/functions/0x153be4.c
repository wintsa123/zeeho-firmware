// 功能：功能未能确认；可见对 LocateAdditionals、skipResourceRecord 的调用。
// 名称：LocateOptRR
// 地址：0x153be4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * LocateOptRR(int param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  int iVar2;

  pcVar1 = (char *)LocateAdditionals();
  if ((pcVar1 != (char *)0x0) && (*(short *)(param_1 + 10) != 0)) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      if ((((pcVar1 + param_3 + 0xb <= param_2) && (*pcVar1 == '\0')) && (pcVar1[1] == '\0')) &&
         ((pcVar1[2] == ')' &&
          ((param_3 & 0xffff) <=
           ((*(ushort *)(pcVar1 + 9) & 0xff) << 8 | (uint)(*(ushort *)(pcVar1 + 9) >> 8)))))) {
        return pcVar1;
      }
      pcVar1 = (char *)skipResourceRecord(param_1,pcVar1,param_2);
    } while ((pcVar1 != (char *)0x0) && (iVar2 < (int)(uint)*(ushort *)(param_1 + 10)));
  }
  return (char *)0x0;
}
