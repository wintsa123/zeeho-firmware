// 功能：实现 MID_DISP_GetVideoSrcToDisp：查询、读取或获取所需数据；调用 IPC_FunctionCall、__android_log_print，使用字符串 "DispMiddleware"，根据条件分支处理，读写参数对象字段。
// 名称：MID_DISP_GetVideoSrcToDisp
// 地址：0x12f70
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_GetVideoSrcToDisp(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = 0x33;
  local_10 = 0;
  local_c = param_2;
  iVar1 = IPC_FunctionCall(9,&local_14,0xc,0x33,param_1);
  if (iVar1 == 0) {
    *param_1 = local_10;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
