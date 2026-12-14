// 功能：实现 afc_file_close：清理、释放相关资源或注销对象；调用 FUN_0001aee0、debug_info_real、FUN_0001af10、FUN_0001b044、FUN_0001b3ec，使用字符串 "afc_file_close"，根据条件分支处理，返回处理结果。
// 名称：afc_file_close
// 地址：0x1bc2c
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 afc_file_close(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  int local_20;
  int iStack_1c;
  undefined4 local_14;

  local_14 = 0;
  if ((param_1 == 0) || (param_4 == 0 && param_3 == 0)) {
    uVar2 = 7;
  }
  else {
    local_20 = param_3;
    iStack_1c = param_4;
    FUN_0001aee0();
    debug_info_real("afc_file_close","src/afc.c",0x2f7,"File handle %i",local_20,iStack_1c);
    iVar1 = FUN_0001af10(param_1,extraout_r1,0x14,0,&local_20,8,0,0,&local_14);
    if (iVar1 == 0) {
      uVar2 = FUN_0001b044(param_1,0,&local_14);
      FUN_0001b3ec(param_1);
    }
    else {
      uVar2 = 1;
      FUN_0001b3ec(param_1);
    }
  }
  return uVar2;
}
