// 功能：功能未能确认；可见对 FT_Request_Size 的调用。
// 名称：FT_Set_Char_Size
// 地址：0x1909c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Set_Char_Size(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 local_24;
  int local_20;
  int local_1c;
  int iStack_18;
  int local_14;

  local_1c = param_3;
  local_20 = param_3;
  if ((param_2 != 0) && (local_20 = param_2, param_3 == 0)) {
    local_1c = param_2;
  }
  if (param_4 == 0) {
    if (local_20 < 0x40) {
      local_20 = 0x40;
    }
    if (local_1c < 0x40) {
      local_1c = 0x40;
    }
    if (param_5 == 0) {
      param_5 = 0x48;
      param_4 = 0x48;
    }
    else {
      param_4 = param_5;
    }
  }
  else {
    if (param_5 == 0) {
      param_5 = param_4;
    }
    if (local_20 < 0x40) {
      local_20 = 0x40;
    }
    if (local_1c < 0x40) {
      local_1c = 0x40;
    }
  }
  local_24 = 0;
  iStack_18 = param_4;
  local_14 = param_5;
  FT_Request_Size(param_1,&local_24);
  return;
}
