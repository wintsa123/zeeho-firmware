// 功能：实现 afc_file_seek：处理相关业务逻辑；调用 FUN_0001aee0、FUN_0001af10、FUN_0001b044、FUN_0001b3ec，根据条件分支处理。
// 名称：afc_file_seek
// 地址：0x1bd5c
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4
afc_file_seek(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
             undefined4 param_6,int param_7)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 local_34;
  int local_30;
  int iStack_2c;
  int local_28;
  int iStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  local_34 = 0;
  if ((param_1 == 0) || (param_3 == 0 && param_4 == 0)) {
    uVar2 = 7;
  }
  else {
    FUN_0001aee0();
    iStack_24 = param_7 >> 0x1f;
    local_28 = param_7;
    local_20 = param_5;
    uStack_1c = param_6;
    local_30 = param_3;
    iStack_2c = param_4;
    iVar1 = FUN_0001af10(param_1,extraout_r1,0x11,0,&local_30,0x18,0,0,&local_34);
    if (iVar1 == 0) {
      uVar2 = FUN_0001b044(param_1,0,&local_34);
      FUN_0001b3ec(param_1);
    }
    else {
      uVar2 = 0x20;
      FUN_0001b3ec(param_1);
    }
  }
  return uVar2;
}
