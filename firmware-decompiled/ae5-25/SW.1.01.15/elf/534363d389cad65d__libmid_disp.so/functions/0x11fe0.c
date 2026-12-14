// 功能：实现 MID_DISP_GetSrcMemInfoEx：查询、读取或获取所需数据；调用 IPC_FunctionCall、__android_log_print，使用字符串 "DispMiddleware"，根据条件分支处理，读写参数对象字段。
// 名称：MID_DISP_GetSrcMemInfoEx
// 地址：0x11fe0
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_GetSrcMemInfoEx
               (undefined4 param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4)

{
  int iVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined8 local_18;

  local_20 = 9;
  local_18 = 0;
  uStack_1c = param_1;
  iVar1 = IPC_FunctionCall(9,&local_20,0x10);
  if (iVar1 == 0) {
    *param_2 = (undefined2)local_18;
    *param_3 = local_18._2_2_;
    *param_4 = local_18._4_2_;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
