// 功能：功能未能确认；可见对 sscanf 的调用。
// 名称：bDeviceSubClass_store
// 地址：0xc05df3c4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
bDeviceSubClass_store(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_c [4];

  iVar1 = sscanf(param_3,"%d\n",(int *)auStack_c);
  if (iVar1 == 1) {
    DAT_c082ab49 = auStack_c[0];
  }
  else {
    param_4 = 0xffffffff;
  }
  return param_4;
}
