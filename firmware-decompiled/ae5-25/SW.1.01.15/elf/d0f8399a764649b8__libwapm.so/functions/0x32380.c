// 功能：功能未能确认；可见对 builtin_strncpy、strlen 的调用。
// 名称：WebRtcNsx_get_version
// 地址：0x32380
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcNsx_get_version(char *param_1,int param_2,undefined4 param_3,uint param_4)

{
  ushort uVar1;
  size_t sVar2;
  undefined4 uVar3;
  char local_1c [8];
  uint local_14;

  builtin_strncpy(local_1c,"NS\t3.1.0",8);
  local_14 = param_4 & 0xffffff00;
  sVar2 = strlen(local_1c);
  uVar1 = (short)sVar2 + 1;
  if ((param_1 == (char *)0x0) || (param_2 < (short)uVar1)) {
    uVar3 = 0xffffffff;
  }
  else {
    strncpy(param_1,local_1c,(uint)uVar1);
    uVar3 = 0;
  }
  return uVar3;
}
