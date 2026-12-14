// 功能：实现 MID_DISP_SetSaturation：设置、写入或发送数据；调用 __android_log_print、IPC_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。
// 名称：MID_DISP_SetSaturation
// 地址：0x1265c
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_SetSaturation(undefined4 param_1)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_10;
  undefined4 uStack_c;

  uStack_c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_1c = 0;
  local_20 = 0x1a;
  local_10 = param_1;
  __android_log_print(3,"DispMiddleware","Saturation:%f\n");
  iVar1 = IPC_FunctionCall(9,&local_20,0x18);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
