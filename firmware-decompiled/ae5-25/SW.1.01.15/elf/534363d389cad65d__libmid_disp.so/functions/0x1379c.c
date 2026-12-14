// 功能：实现 MID_DISP_Get_DispOutputRatio：查询、读取或获取所需数据；调用 IPC_FunctionCall、__android_log_print，使用字符串 "DispMiddleware"，根据条件分支处理，读写参数对象字段。
// 名称：MID_DISP_Get_DispOutputRatio
// 地址：0x1379c
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_Get_DispOutputRatio(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_18 = 0x4f;
  uStack_14 = param_1;
  local_c = param_3;
  iVar1 = IPC_FunctionCall(9,&local_18,0x10);
  if (iVar1 == 0) {
    *param_2 = local_10;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
