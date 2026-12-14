// 功能：实现 MID_DISP_Get_DisplayMode：查询、读取或获取所需数据；调用 IPC_FunctionCall、__android_log_print，使用字符串 "DispMiddleware"，根据条件分支处理，读写参数对象字段。
// 名称：MID_DISP_Get_DisplayMode
// 地址：0x13714
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_Get_DisplayMode(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;

  local_c = 0;
  local_14 = 0x4d;
  uStack_10 = param_1;
  iVar1 = IPC_FunctionCall(9,&local_14,0xc,0x4d,param_1);
  if (iVar1 == 0) {
    *param_2 = local_c;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
