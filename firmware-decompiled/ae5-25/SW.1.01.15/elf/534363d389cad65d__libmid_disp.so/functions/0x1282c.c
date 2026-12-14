// 功能：实现 MID_DISP_GetBrightness：查询、读取或获取所需数据；调用 IPC_FunctionCall、__android_log_print，使用字符串 "DispMiddleware"，根据条件分支处理，读写参数对象字段。
// 名称：MID_DISP_GetBrightness
// 地址：0x1282c
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_GetBrightness(undefined1 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_1c = 0x43;
  local_18 = 0;
  local_14 = param_2;
  iVar1 = IPC_FunctionCall(9,&local_1c,0xc);
  if (iVar1 == 0) {
    __android_log_print(3,"DispMiddleware","Brightness = 0x%x\n",*param_1);
    *param_1 = (undefined1)local_18;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
