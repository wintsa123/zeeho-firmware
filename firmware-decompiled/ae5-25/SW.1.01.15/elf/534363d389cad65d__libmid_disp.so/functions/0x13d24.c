// 功能：实现 MID_DISP_Set_Osd_Crop：设置、写入或发送数据；调用 __android_log_print、start、IPC_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理。
// 名称：MID_DISP_Set_Osd_Crop
// 地址：0x13d24
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_Set_Osd_Crop
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_48 = 0;
  local_38 = 0;
  local_30 = 0;
  uStack_34 = uStack_44;
  uStack_2c = uStack_44;
  __android_log_print(3,"DispMiddleware",
                      "Set OSD Crop id=%d, buf %dx%d, start (%d, %d), act %dx%d\n",param_1,param_2,
                      param_3,param_4,param_5,param_6,param_7);
  local_48 = 0x5c;
  uStack_34 = param_5;
  local_30 = param_6;
  uStack_2c = param_7;
  uStack_44 = param_1;
  local_40 = param_2;
  uStack_3c = param_3;
  local_38 = param_4;
  iVar1 = IPC_FunctionCall(9,&local_48,0x20);
  if (iVar1 != 0) {
    __android_log_print(3,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
