// 功能：功能未能确认；可见对 builtin_strncpy、strlen 的调用。
// 名称：WebRtcAecm_get_version
// 地址：0x2f296
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAecm_get_version(char *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  size_t sVar2;
  undefined4 uVar3;
  char local_1c [8];
  undefined3 local_14;
  undefined1 uStack_11;

  builtin_strncpy(local_1c,"AECM 1.2",8);
  _local_14 = CONCAT13((char)((uint)param_4 >> 0x18),0x302e);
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
