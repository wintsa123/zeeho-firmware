// 功能：功能未能确认；可见对 builtin_strncpy、strlen 的调用。
// 名称：WebRtcAec_get_version
// 地址：0x2bcd4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAec_get_version(char *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  size_t sVar2;
  undefined4 uVar3;
  char local_1c [8];
  undefined2 local_14;
  undefined2 uStack_12;

  builtin_strncpy(local_1c,"AEC 2.5.",8);
  _local_14 = CONCAT22((short)((uint)param_4 >> 0x10),0x30);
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
