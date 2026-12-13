// 功能：功能未能确认；可见对 FT_Attach_Stream 的调用。
// 名称：FT_Attach_File
// 地址：0x1ad44
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Attach_File(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_28 [3];
  int local_1c;
  undefined4 local_18;

  if (param_2 == 0) {
    return 6;
  }
  local_18 = 0;
  local_28[0] = 4;
  local_1c = param_2;
  uVar1 = FT_Attach_Stream(param_1,local_28);
  return uVar1;
}
